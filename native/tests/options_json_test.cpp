#include "options_json.h"

#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using audiocpp_dotnet::parse_options;

namespace {

int failures = 0;

void expect(bool condition, const char * name) {
    if (!condition) {
        std::cerr << "FAIL: " << name << '\n';
        ++failures;
    }
}

template <typename Fn>
void expect_throws(Fn && fn, const char * name) {
    try {
        fn();
    } catch (const std::invalid_argument &) {
        return;
    }
    std::cerr << "FAIL: expected invalid_argument for " << name << '\n';
    ++failures;
}

}  // namespace

// Exercises the option-map parser used by every options_json C ABI entry point.
// System.Text.Json escapes non-ASCII text as \uXXXX by default, so escapes must
// be decoded here instead of reaching a model as literal backslash text
// (audiocpp-dotnet#2: Chinese reference_text broke Qwen3-TTS / M5-TTS cloning).
int main() {
    {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"temperature\":\"0.7\",\"seed\":42,\"flag\":true}", options, nullptr);
        expect(options["temperature"] == "0.7", "string scalar");
        expect(options["seed"] == "42", "number scalar keeps raw token");
        expect(options["flag"] == "true", "bool scalar keeps raw token");
    }
    {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"reference_text\":\"\\u4e3b\\u64ad\\u8bf4\\u8054\\u64ad\"}", options, nullptr);
        expect(options["reference_text"] == "\xE4\xB8\xBB\xE6\x92\xAD\xE8\xAF\xB4\xE8\x81\x94\xE6\x92\xAD", "\\uXXXX decodes to UTF-8");
    }
    {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"reference_text\":\"\xE4\xB8\xBB\xE6\x92\xAD\"}", options, nullptr);
        expect(options["reference_text"] == "\xE4\xB8\xBB\xE6\x92\xAD", "raw UTF-8 passes through");
    }
    {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"prompt_text\":\"say \\\"hi\\\"\\nline\\\\two\\/three\"}", options, nullptr);
        expect(options["prompt_text"] == "say \"hi\"\nline\\two/three", "escaped quotes, newline, backslash, slash");
    }
    {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"text\":\"\\uD83D\\uDE00\"}", options, nullptr);
        expect(options["text"] == "\xF0\x9F\x98\x80", "surrogate pair decodes to one code point");
    }
    {
        std::unordered_map<std::string, std::string> options;
        std::unordered_map<std::string, std::vector<std::string>> arrays;
        parse_options("{\"phonemes\":[\"a\\u0062\",\"c\\\"d\"],\"language\":\"zh\"}", options, &arrays);
        expect(arrays["phonemes"].size() == 2 && arrays["phonemes"][0] == "ab" && arrays["phonemes"][1] == "c\"d",
               "string arrays decode escapes");
        expect(options["language"] == "zh", "scalar beside array");
    }
    {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"key\\u0031\":\"value\",}", options, nullptr);
        expect(options["key1"] == "value", "escaped key and trailing comma tolerated");
    }
    expect_throws([] {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"phonemes\":[\"a\"]}", options, nullptr);
    }, "array value rejected when arrays is null");
    expect_throws([] {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"a\":\"\\u12\"}", options, nullptr);
    }, "truncated \\u escape");
    expect_throws([] {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"a\":\"\\q\"}", options, nullptr);
    }, "unknown escape");
    expect_throws([] {
        std::unordered_map<std::string, std::string> options;
        parse_options("{\"a\":\"\\uD83D\"}", options, nullptr);
    }, "unpaired high surrogate");

    if (failures == 0) std::cout << "options_json tests passed\n";
    return failures == 0 ? 0 : 1;
}
