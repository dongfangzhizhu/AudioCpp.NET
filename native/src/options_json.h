#pragma once

// Native option-map parsing for the flat options_json C ABI argument.
//
// Kept in a header (rather than buried in audiocpp_dotnet.cpp) so the JSON
// string/escape handling can be unit-tested without linking the engine.

#include <cstdint>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

namespace audiocpp_dotnet {

namespace detail {

inline void append_utf8(std::string & out, uint32_t code_point) {
    if (code_point <= 0x7Fu) {
        out.push_back(static_cast<char>(code_point));
    } else if (code_point <= 0x7FFu) {
        out.push_back(static_cast<char>(0xC0u | (code_point >> 6)));
        out.push_back(static_cast<char>(0x80u | (code_point & 0x3Fu)));
    } else if (code_point <= 0xFFFFu) {
        out.push_back(static_cast<char>(0xE0u | (code_point >> 12)));
        out.push_back(static_cast<char>(0x80u | ((code_point >> 6) & 0x3Fu)));
        out.push_back(static_cast<char>(0x80u | (code_point & 0x3Fu)));
    } else {
        out.push_back(static_cast<char>(0xF0u | (code_point >> 18)));
        out.push_back(static_cast<char>(0x80u | ((code_point >> 12) & 0x3Fu)));
        out.push_back(static_cast<char>(0x80u | ((code_point >> 6) & 0x3Fu)));
        out.push_back(static_cast<char>(0x80u | (code_point & 0x3Fu)));
    }
}

inline uint32_t parse_hex4(const std::string & input, size_t pos) {
    if (pos + 4 > input.size())
        throw std::invalid_argument("truncated \\u escape in options_json string");
    uint32_t value = 0;
    for (size_t offset = 0; offset < 4; ++offset) {
        const char ch = input[pos + offset];
        value <<= 4;
        if (ch >= '0' && ch <= '9') value |= static_cast<uint32_t>(ch - '0');
        else if (ch >= 'a' && ch <= 'f') value |= static_cast<uint32_t>(ch - 'a' + 10);
        else if (ch >= 'A' && ch <= 'F') value |= static_cast<uint32_t>(ch - 'A' + 10);
        else throw std::invalid_argument("invalid \\u escape in options_json string");
    }
    return value;
}

// Reads one JSON string starting at input[open] == '"', decoding JSON escapes
// (\", \\, \/, \b, \f, \n, \r, \t and \uXXXX including surrogate pairs) into
// UTF-8, and stores the index of the closing quote in *closing.
inline std::string read_json_string(const std::string & input, size_t open, size_t * closing) {
    if (open >= input.size() || input[open] != '"')
        throw std::invalid_argument("options_json strings must be double-quoted");
    std::string out;
    size_t i = open + 1;
    while (i < input.size()) {
        const char ch = input[i];
        if (ch == '"') {
            if (closing != nullptr) *closing = i;
            return out;
        }
        if (ch != '\\') {
            out.push_back(ch);
            ++i;
            continue;
        }
        ++i;
        if (i >= input.size()) break;
        const char escape = input[i++];
        switch (escape) {
        case '"': out.push_back('"'); break;
        case '\\': out.push_back('\\'); break;
        case '/': out.push_back('/'); break;
        case 'b': out.push_back('\b'); break;
        case 'f': out.push_back('\f'); break;
        case 'n': out.push_back('\n'); break;
        case 'r': out.push_back('\r'); break;
        case 't': out.push_back('\t'); break;
        case 'u': {
            uint32_t code_point = parse_hex4(input, i);
            i += 4;
            if (code_point >= 0xD800u && code_point <= 0xDBFFu) {
                if (i + 6 > input.size() || input[i] != '\\' || input[i + 1] != 'u')
                    throw std::invalid_argument("unpaired high surrogate in options_json string");
                const uint32_t low = parse_hex4(input, i + 2);
                if (low < 0xDC00u || low > 0xDFFFu)
                    throw std::invalid_argument("invalid low surrogate in options_json string");
                i += 6;
                code_point = 0x10000u + ((code_point - 0xD800u) << 10) + (low - 0xDC00u);
            } else if (code_point >= 0xDC00u && code_point <= 0xDFFFu) {
                throw std::invalid_argument("unpaired low surrogate in options_json string");
            }
            append_utf8(out, code_point);
            break;
        }
        default:
            throw std::invalid_argument("invalid escape sequence in options_json string");
        }
    }
    throw std::invalid_argument("unterminated options_json string");
}

}  // namespace detail

// Options stay a flat map, with one addition since upstream #566: a value that
// is a JSON array of strings is routed to `arrays` (TaskRequest::option_arrays,
// the *_list options a model_spec may declare, e.g. kokoro_tts phonemes). When
// `arrays` is null (model-load options) array values are rejected, because
// ModelLoadRequest::options upstream is scalar-only. Nested model configuration
// still travels through load_options_json.
//
// JSON strings are decoded (escapes, \uXXXX) rather than sliced verbatim:
// System.Text.Json escapes non-ASCII text as \uXXXX by default, and callers of
// the C ABI may send any valid JSON. Passing those backslash sequences to a
// model as literal option text turned Chinese reference_text / prompt_text into
// garbage and broke voice cloning (audiocpp-dotnet#2).
inline void parse_options(
    const char * json,
    std::unordered_map<std::string, std::string> & result,
    std::unordered_map<std::string, std::vector<std::string>> * arrays) {
    if (json == nullptr || *json == '\0') return;
    const std::string input(json);
    size_t i = input.find('{');
    if (i == std::string::npos) throw std::invalid_argument("options_json must be a JSON object");
    while (++i < input.size()) {
        while (i < input.size() && (input[i] == ' ' || input[i] == '\n' || input[i] == '\r' || input[i] == '\t' || input[i] == ',')) ++i;
        if (i >= input.size() || input[i] == '}') break;
        if (input[i] != '"') throw std::invalid_argument("options_json keys must be strings");
        size_t key_end = 0;
        const std::string key = detail::read_json_string(input, i, &key_end);
        i = input.find(':', key_end);
        if (i == std::string::npos) throw std::invalid_argument("invalid options_json object");
        while (++i < input.size() && (input[i] == ' ' || input[i] == '\n' || input[i] == '\r' || input[i] == '\t')) {}
        if (i < input.size() && input[i] == '[') {
            // List-valued option: every element must be a string.
            std::vector<std::string> values;
            while (++i < input.size()) {
                while (i < input.size() && (input[i] == ' ' || input[i] == '\n' || input[i] == '\r' || input[i] == '\t' || input[i] == ',')) ++i;
                if (i >= input.size()) throw std::invalid_argument("unterminated options_json array value");
                if (input[i] == ']') break;
                if (input[i] != '"') throw std::invalid_argument("options_json array values must be strings");
                size_t value_end = 0;
                values.push_back(detail::read_json_string(input, i, &value_end));
                i = value_end;
            }
            if (i >= input.size()) throw std::invalid_argument("unterminated options_json array value");
            if (arrays == nullptr)
                throw std::invalid_argument(
                    "array-valued option '" + key + "' is not accepted here; list options only apply to run/stream options");
            (*arrays)[key] = std::move(values);
            continue;
        }
        std::string value;
        if (i < input.size() && input[i] == '"') {
            size_t value_end = 0;
            value = detail::read_json_string(input, i, &value_end);
            i = value_end;
        } else if (i < input.size() && input[i] == '{') {
            throw std::invalid_argument("options_json values must be strings, arrays of strings, or scalars");
        } else {
            const size_t value_start = i;
            while (i < input.size() && input[i] != ',' && input[i] != '}') ++i;
            size_t value_end = i;
            while (value_end > value_start && (input[value_end - 1] == ' ' || input[value_end - 1] == '\n' ||
                                               input[value_end - 1] == '\r' || input[value_end - 1] == '\t')) {
                --value_end;
            }
            value = input.substr(value_start, value_end - value_start);
        }
        result[key] = value;
    }
}

}  // namespace audiocpp_dotnet
