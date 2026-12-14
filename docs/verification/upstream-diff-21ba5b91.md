# audio.cpp upstream difference report

- Generated: 2026-12-14T22:23:07.3337837Z
- Repository: https://github.com/dongfangzhizhu/audio.cpp
- Pinned: `8fb94055481f972da6fd9daaf866d37a0ceb44bc`
- Candidate: `21ba5b91f415a49c0756a06a9b1e8b37ea72e0a9` (21ba5b91f415a49c0756a06a9b1e8b37ea72e0a9)
- Commits forward: 143
- Changed paths: 858

## Recommended actions

- BLOCK automatic pin update: review and adapt the native shim, then run ABI, native, managed, and model E2E tests.
- Rebuild every supported RID/backend; inspect dynamic dependencies, exported symbols, licenses, SBOM, and portable CPU settings.
- Re-evaluate the compiled model set and capability matrix; add or update model-specific golden tests where affected.
- Map upstream test changes to wrapper regression tests; do not assume passing compilation preserves semantics.

## Commits

- `21ba5b91 sync: merge upstream 25dcf57d into fork (v0.9.8)`
- `25dcf57d Share initial noise generation across Irodori-TTS v4 and v5 (#1700)`
- `cbc90760 Add CUDA implicit GEMM for Conv3D and enable it in Ditto and TalkingHead (#1699)`
- `0dfe49b8 Add Irodori-TTS v5 Small and v5 Small MF as a separate model family (#1656)`
- `231079ae Speed up ACE Music decoding and reduce GPU memory use on CUDA and HIP (#1698)`
- `fc6f6df5 Filter non-convertible specs out of the GGUF catalog (#1697)`
- `9f1da8d3 Separate transliteration from text normalization and share Unicode handling across frontends (#1695)`
- `e5eb53b0 nemotron_3_diar: shrink default metadata context reservations (#1694)`
- `6358c446 Share text preparation across 13 audio models and fix prompt handling (#1693)`
- `c40ecd14 Support fixed and per-request tower LoRA adapters in Fish Drama 3 (#1690)`
- `1423b660 Fix Nagisa allocator crashes on long Japanese transcripts (#1692)`
- `c94f608b audio8_tts: add opt-in streaming within a text segment (#1686)`
- `6eba897d test-backend-ops: initialize the ggml timer before the first ggml_time_us() (#1684)`
- `54d2ccd0 audio8_tts: initialize masked KV rows and fix single-frame decoding (#1685)`
- `28f42105 higgs: add full reference prefill and bounded offline retry (#1678)`
- `d6b1e19f Release v0.9.8-mr3-acemusic`
- `f79bb2c6 ggml-cpu optimized_v1: AMX-INT8 tier for Q8_0 products (bit-identical to the VNNI kernel) (#1677)`
- `95be33b6 Reuse shared text helpers across core and community models (#1681)`
- `b3130923 Enable UTF-8 for MSVC C++ builds [skip ci] (#1682)`
- `e6f39a4e Separate basic text preparation from linguistic normalization (#1674)`
- `68ee524f Migrate 14 community models to shared Unicode codepoint processing (#1673)`
- `2b19fdec Migrate remaining TTS codepoint processing to shared operations (#1672)`
- `b3195acb Support YuE2 VAE-RS x3 decoder configurations (#1670)`
- `e4270b2b Reset pull sessions when a streaming sink fails (#1669)`
- `b12105d1 IndexTTS: fade offline audio endings and add optional tail noise trimming (#1668)`
- `427c54dc Promote ModernBERT to a framework module and runtime (#1667)`
- `71957c35 Fix configured YuE2 variant selection [skip ci] (#1666)`
- `462860e9 Preserve Irodori speaker graph inputs across reference changes (#1661)`
- `43bde66a Promote Semantic DACVAE to a framework runtime (#1659)`
- `3c13855e Add missing WebUI models and fix ACE Music controls (#1665)`
- `140ed9cf ggml-sycl: add F32 -> I32 CPY conversion (#1663)`
- `595be80d Reuse ACE Music decoder im2col tiling on HIP [skip ci] (#1664)`
- `45f93038 Migrate Piper Supertonic Kale and Kokoro to shared Unicode conversion (#1657)`
- `1692050a server: forward multipart options on non-streaming /v1/audio/transcriptions/details (#1655)`
- `6d912904 Centralize Unicode codepoint processing in TTS frontends (#1646)`
- `51948d86 cohere_asr2: cut the host cost of word timestamps (#1654)`
- `8ad248e2 webui: add Audio to subtitles app on the Apps page (#1651)`
- `5c3becb5 Add native Haru full-duplex speech as a community model (#1560)`
- `648e3d9a Allow independent ACE Music component weight precision (#1650)`
- `1b2158dc Add opt-in ANE waveform decoder for ACE Music (#1648)`
- `9ab4e8fc Add optional direct output convolution for ACE Music (#1647)`
- `45352087 Speed up ACE Music token generation (#1645)`
- `6de10a76 Add ACE Music V1 Flash song generation (init port, no optimization) (#1644)`
- `5d77d398 Simplify text normalization rules and reduce processing overhead (#1640)`
- `196f6ecc Add LongCat-AudioDiT2 NAR 3.5B DMDR support (#1636)`
- `f6d14004 Add opt-in optimized CPU implementation (#1588)`
- `98d4ba3c docs: clarify XTTS v2 input for Chinese, Japanese and Korean (#1635)`
- `fcef1e9b Preserve each OmniVoice batch request's duration (#1634)`
- `00be40f0 capi: expose native offline batching (ABI 0.7) (#1633)`
- `e61bfb9c Extend framework DiT conditioning and sequence execution (#1632)`
- `4977ab86 perf(nemotron_3_diar): bounded-memory offline feature extraction and pre-encode (#1618)`
- `e5160a9d Add YuE2 RS-FTW 4.6B and separate lyrics guidance (#1630)`
- `7d0b898b Use shared transliteration helpers and add Libra Japanese fallback (#1628)`
- `990bb95e Add native fixed batching for Cohere Transcribe 2.0 (#1627)`
- `8b5bfaf4 ggml-vulkan: prefer host-visible coherent device-local memory on UMA (#1616)`
- `660309e1 Add shared Korean Hangul conversion helpers (#1626)`
- `7b5724ef Add shared Mandarin pinyin reader (#1625)`
- `df064661 Commit MR3 KV cache updates inside the frame graph (#1624)`
- `36a54bd2 Add provisional updates to Cohere streaming (#1623)`
- `f645fb39 Add WebGPU device copies for Magenta RealTime 3 (#1622)`
- `a9484955 Avoid software binary128 in dense mel projection (#1621)`
- `efef6322 Add Magenta RealTime 3 with streaming and live audio input (#1620)`
- `8986fc6c Align Qwen3-TTS Base voice cloning with Python (#1592)`
- `5b1cd7de perf(vieneu_v3_turbo): use ggml_gallocr, tighten arenas, and add CPU code-predictor option (#1615)`
- `65ee0c78 Size Seed-VC CFM estimator graph contexts from their node capacity (#1611)`
- `5a3ec3f2 asr: emit per-chunk progress markers for cohere_asr2 and granite5asr (#1614)`
- `c2a42761 Parse each GGUF's embedded spec and sidecars once per model load (#1612)`
- `c41eec76 Size Cohere Transcribe 2.0 greedy KV cache for each request (#1613)`
- `48f862c7 Add Knovum to the Projects list (#1609)`
- `d70b88c9 Filter Granite5ASR special tokens using tokenizer metadata (#1607)`
- `6f40da9b Add DBS audio separation models (#1605)`
- `7a64fdd9 ggml-cuda: wait for in-flight graph captures before trimming pools (#1598)`
- `a1f32a7c fix(irodori_tts): align duration rounding and initial noise with python (#1593)`
- `423d43fc Release v0.9.8`
- `d3e273c1 Add TTS Audio Suite to Projects (#1601) [skip ci]`
- `dc5dfdfa Use shared TN for default Zonos3 normalization (#1600)`
- `3db3bf92 Add chunk-based streaming for Cohere Transcribe 2.0 (#1597)`
- `870de45d Update model documentation and contributions [skip ci]`
- `5266669b ci: add Volta (sm_70) to Linux CUDA 12.8 library releases (#1595)`
- `eb079a62 Add extensible multilingual text normalization (#1587)`
- `d1fcc83f Add opt-in beam search for Cohere Transcribe 2.0 (#1596)`
- `e33f8a40 Add Cohere Transcribe 2.0 alignment and improve CPU inference (#1594)`
- `b9d76e34 Apply opt-in attention padding across backends (#1590)`
- `1b290cc5 Add Cohere Transcribe 2 and Nano ASR support (#1589)`
- `e7b0e60a server: reject conflicting Content-Length headers, scan HTTP headers in O(N), and retry recv on EINTR (#1580)`
- `12fdf0fc Promote the IPAdic kanji reader to the framework (#1585)`
- `89725a03 chatterbox: Japanese and Chinese in the multilingual tokenizer (#1571)`
- `7c0864c8 Compile YingMusic and Libra sources as UTF-8 on MSVC [skip ci] (#1584)`
- `a215e9d7 server: answer speech request errors the caller can fix with 400, name ignored fields (#1573)`
- `6285c6df Add missing models and package variants to the WebUI [skip ci] (#1583)`
- `d5a488ca Fix GigaEdge F16 synthesis on GPU backends (#1581)`
- `37c4acda Clarify how to update generated API documentation [skip ci] (#1582)`
- `5ba4372c Fix Windows CUDA and HIP release builds (#1578)`
- `41a2e66b server: avoid extra response and chunk copies in HTTP send path (#1577)`
- `e9502f1c capi: add audiocpp_session_backend to query resolved session backend (#1576)`
- `2d58fb25 Preserve VoxCPM2 prefill positions across requests (#1570)`
- `8bb60e30 common: speed up base64 encode/decode with lookup table and direct writes (#1568)`
- `47128ca4 voxcpm2: fewer host syncs per step on CUDA (#1567)`
- `8b6e0427 Add offline audio output gain and peak limiting (#1564)`
- `408fce39 Fix Jev-Tiny GGUF download and validation links (#1569)`
- `317f9508 fish_dac codec: load the decoder's snakes with 1/alpha so the CUDA backend fuses them (#1552)`
- `74b4e8c3 framework io: one shared lowercase_ascii instead of 21 file-local copies (#1566)`
- `9946be4f server: parse multipart bodies via string_view without extra copy and harden boundary parsing (#1565)`
- `bbd5bc3f Fix ASR timestamps to use the original input sample rate (#1563)`
- `6f2aa494 ci(docker): publish release-version tags on v* tag pushes and manual semver runs (#1559)`
- `c55cebc4 crisperwhisper: stop losing speech between long-form continuation windows (#1537)`
- `f7698a7c Add YingMusic-Singer-Plus (#1558)`
- `66c59499 Package d1-Omni as self-contained GGUFs (#1557)`
- `51f2d5ce Move D1-Omni and Qwen-Audio-Jev packages to Audio-Decision [skip ci]`
- `1e38cb0b nemotron_3_diar: emit the per-frame speaker embeddings on request (#1556)`
- `eeee84fb parakeet: start a new word after a lone space token (#1555)`
- `87886a05 crisperwhisper: run plain Whisper checkpoints (Whisper large-v3-turbo, TheWhisper large-v3-turbo) (#1553)`
- `f73c5064 text chunking: keep a paired tag and its words in one tag-aware unit (#1549)`
- `3271fb7c fish_audio: chunk tag-aware by default; tag_aware becomes word_budget plus tag protection (#1547)`
- `e220d213 text chunking: treat a leading parenthetical like any other tag in tag_aware mode (#1548)`
- `82139356 voxcpm2: use the framework's repeat_kv_heads (#1542)`
- `d6ab301e moe_engine: CPU expert layers can read their banks from the GGUF mapping (moe_cpu_expert_mmap) (#1525)`
- `eaed82a7 fish_audio: batch graphs own their buffers, allocator and sampler (RAII) (#1541)`
- `cd0e6a41 crisperwhisper: faster encoder (flash attention; approximate erf GELU on CPU) (#1538)`
- `a694a70c Add multi-stem RoFormer separation (#1540)`
- `623fc154 fix(webui): prefer loaded packages in Studio precision slots (#1536)`
- `6971f3d9 Add CosyVoice3 voice conversion support (#1535)`
- `4a4a5d0e Add Libra-TTS community model with offline and streaming synthesis (#1522)`
- `17765ca8 fish_audio: native batching through run_batch (/v1/tasks/batch) (#1527)`
- `983aa3a2 Add Qwen-Audio-Jev Tiny support (#1530)`
- `8c71e220 cosyvoice3: HiFT vocoder through conv1d_direct on CPU (vocoder 2.3鈥?.4脳 faster) (#1528)`
- `554475cc server: support explicit CORS origin allowlists in --cors-origins and config (#1523)`
- `c3ff640d fish_drama3: queue the tower layer's input copies on the backend stream (#1521)`
- `7ea6a624 text normalization: read English dates with dashes and dots (#1524)`
- `4023c439 capi: add audiocpp_stream_set_event_callback for push-based streaming (#1520)`
- `e3a5b013 fish_audio: keep reference codes on disk across restarts (#1516)`
- `246cab5e vieneu_v3_turbo: add streaming TTS support (#1515)`
- `9d3e0cd1 fish codecs: decode offline generations in windows and overlap the decode with generation (#1509)`
- `c73a92c7 Add Earshot 2 VAD (native C++ port of Earshot 2.0.0) (#1519)`
- `d8cc7319 Add a machine-readable server API contract (#1486)`
- `523e5b98 馃毃 Align server default threads with CLI (#1518)`
- `2fe3631b gigaedge_tts: bound the per-length graph caches; download the GGUFs from amx-community/GigaEdge-TTS-GGUF (#1514)`
- `208bc0c6 Promote cache identity helpers to the framework (#1517)`
- `28783ca3 server: apply --threads / "threads" setting to OpenMP as well as GGML (#1510)`
- `97bf1005 server: streaming /v1/audio/transcriptions/details and /live/details (#1477)`
- `607d4693 fish_audio: F16 K/V caches on CUDA and HIP (#1511)`
- `e60deb80 text normalization: read four-digit years in dates in pairs (#1512)`
- `fb5a82ed Add opt-in stateless Parakeet long-form decoding (#1506)`

## RuntimeContract (6)

```text
M	include/engine/framework/core/backend.h
M	include/engine/framework/runtime/partial_text.h
M	include/engine/framework/runtime/spec_backed_model.h
M	src/framework/runtime/moe_options.cpp
M	src/framework/runtime/partial_text.cpp
M	src/framework/runtime/registry.cpp
```

## NativeBuild (6)

```text
M	.github/workflows/docker.yml
M	.github/workflows/release.yml
A	.github/workflows/server-api-contract.yml
M	CMakeLists.txt
M	external/ggml/src/ggml-cpu/CMakeLists.txt
M	external/ggml/tests/CMakeLists.txt
```

## ModelCatalog (390)

```text
M	include/engine/community_models/audio8_tts/ar.h
M	include/engine/community_models/audio8_tts/codec.h
M	include/engine/community_models/audio8_tts/generator.h
M	include/engine/community_models/audio8_tts/session.h
M	include/engine/community_models/audio8_tts/types.h
M	include/engine/community_models/confucius4_r2t2/text_postprocess.h
A	include/engine/community_models/earshot_vad/common.h
A	include/engine/community_models/earshot_vad/earshot2.h
A	include/engine/community_models/earshot_vad/routing.h
M	include/engine/community_models/earshot_vad/runtime.h
M	include/engine/community_models/earshot_vad/session.h
M	include/engine/community_models/fish_drama3/generator.h
M	include/engine/community_models/fish_drama3/tower.h
M	include/engine/community_models/granite5asr/ctc_timestamps.h
A	include/engine/community_models/haru/assets.h
A	include/engine/community_models/haru/audio_projection.h
A	include/engine/community_models/haru/backbone.h
A	include/engine/community_models/haru/codec.h
A	include/engine/community_models/haru/conversation.h
A	include/engine/community_models/haru/meanflow.h
A	include/engine/community_models/haru/session.h
M	include/engine/community_models/kale_tts/ettin_tokenizer.h
A	include/engine/community_models/libra_tts/loader.h
R085	include/engine/framework/text/moss_tts_normalization.h	include/engine/community_models/moss_tts_v15/text_normalization.h
M	include/engine/community_models/parakeet_tdt/decoder.h
M	include/engine/community_models/parakeet_tdt/session.h
M	include/engine/community_models/parakeet_tdt/word_timestamps.h
M	include/engine/community_models/sense_asr/word_timestamps.h
M	include/engine/community_models/vieneu_v3_turbo/orchestration.h
M	include/engine/community_models/vieneu_v3_turbo/session.h
M	include/engine/community_models/vieneu_v3_turbo/talker.h
M	include/engine/community_models/vieneu_v3_turbo/types.h
M	include/engine/community_models/zonos3/textnorm.h
A	include/engine/models/ace_music/assets.h
A	include/engine/models/ace_music/decoder.h
A	include/engine/models/ace_music/denoiser.h
A	include/engine/models/ace_music/hybrid_stack.h
A	include/engine/models/ace_music/language_model.h
A	include/engine/models/ace_music/loader.h
A	include/engine/models/ace_music/lyric_language.h
A	include/engine/models/ace_music/render.h
A	include/engine/models/ace_music/text_encoders.h
M	include/engine/models/chatterbox/text_tokenizer.h
A	include/engine/models/cohere_asr2/model.h
M	include/engine/models/cosyvoice3/frontend.h
M	include/engine/models/cosyvoice3/hift.h
M	include/engine/models/cosyvoice3/session.h
M	include/engine/models/crisperwhisper/model.h
A	include/engine/models/dbs/assets.h
A	include/engine/models/dbs/graph.h
A	include/engine/models/dbs/lstm_cudnn.h
A	include/engine/models/dbs/runtime.h
A	include/engine/models/dbs/session.h
M	include/engine/models/fish_audio/ar.h
M	include/engine/models/fish_audio/generator.h
M	include/engine/models/fish_audio/session.h
M	include/engine/models/fish_audio/types.h
M	include/engine/models/higgs_audio_tts/generator.h
M	include/engine/models/index_tts2/types.h
M	include/engine/models/irodori_tts/assets.h
M	include/engine/models/irodori_tts/codec.h
M	include/engine/models/irodori_tts/condition_encoder.h
M	include/engine/models/irodori_tts/duration.h
M	include/engine/models/irodori_tts/types.h
A	include/engine/models/irodori_tts_v5/assets.h
A	include/engine/models/irodori_tts_v5/condition_encoder.h
A	include/engine/models/irodori_tts_v5/dit.h
A	include/engine/models/irodori_tts_v5/duration.h
A	include/engine/models/irodori_tts_v5/schedule.h
A	include/engine/models/irodori_tts_v5/session.h
A	include/engine/models/irodori_tts_v5/text.h
M	include/engine/models/lfm_d1_omni/assets.h
A	include/engine/models/longcat_audiodit2/assets.h
A	include/engine/models/longcat_audiodit2/denoiser.h
A	include/engine/models/longcat_audiodit2/frontend.h
A	include/engine/models/longcat_audiodit2/loader.h
A	include/engine/models/magenta_realtime_3/assets.h
A	include/engine/models/magenta_realtime_3/runtime.h
A	include/engine/models/magenta_realtime_3/session.h
M	include/engine/models/nemotron_3_diar/frontend.h
M	include/engine/models/nemotron_3_diar/session.h
M	include/engine/models/nemotron_3_diar/streaming.h
M	include/engine/models/plapre/frontend.h
M	include/engine/models/pocket_tts/text_conditioner.h
M	include/engine/models/pocket_tts_small/conditioning.h
M	include/engine/models/qwen3_tts/talker.h
M	include/engine/models/qwen3_tts/types.h
A	include/engine/models/qwen_audio_jev/assets.h
A	include/engine/models/qwen_audio_jev/audio_encoder.h
A	include/engine/models/qwen_audio_jev/pipeline.h
A	include/engine/models/qwen_audio_jev/session.h
M	include/engine/models/supertonic/tokenizer_text.h
M	include/engine/models/vibevoice_asr/speech_tokenizer.h
M	include/engine/models/voxcpm2/minicpm.h
A	include/engine/models/yingmusic_singer_plus/assets.h
A	include/engine/models/yingmusic_singer_plus/codec.h
A	include/engine/models/yingmusic_singer_plus/conditioning.h
A	include/engine/models/yingmusic_singer_plus/denoiser.h
A	include/engine/models/yingmusic_singer_plus/frontend.h
A	include/engine/models/yingmusic_singer_plus/mandarin.h
A	include/engine/models/yingmusic_singer_plus/mandarin_encoder.h
A	include/engine/models/yingmusic_singer_plus/melody.h
A	include/engine/models/yingmusic_singer_plus/pipeline.h
A	include/engine/models/yingmusic_singer_plus/session.h
M	include/engine/models/yue2/ar_runtime.h
M	include/engine/models/yue2/assets.h
M	include/engine/models/yue2/types.h
A	model_specs/ace_music.json
M	model_specs/audio8_tts.json
M	model_specs/bs_roformer.json
M	model_specs/chatterbox.json
A	model_specs/cohere_asr2.json
M	model_specs/cosyvoice3.json
M	model_specs/crisperwhisper.json
A	model_specs/dbs.json
M	model_specs/ditto.json
M	model_specs/dots_tts.json
M	model_specs/fish_audio.json
M	model_specs/fish_drama3.json
M	model_specs/fluid_speech.json
M	model_specs/gigaedge_tts.json
M	model_specs/haas_asr.json
A	model_specs/haru.json
M	model_specs/higgs_audio_tts.json
M	model_specs/index_tts2.json
A	model_specs/irodori_tts_v5.json
M	model_specs/lfm_d1_omni.json
A	model_specs/libra_tts.json
A	model_specs/longcat_audiodit2.json
A	model_specs/magenta_realtime_3.json
M	model_specs/nemotron_3_diar.json
M	model_specs/parakeet_tdt.json
M	model_specs/phonon2_asr.json
M	model_specs/qwen3_tts.json
A	model_specs/qwen_audio_jev.json
M	model_specs/talkinghead.json
M	model_specs/underdog_bark3.json
M	model_specs/vieneu_v3_turbo.json
A	model_specs/yingmusic_singer_plus.json
M	model_specs/yue2.json
M	src/community_models/audio8_tts/ar.cpp
M	src/community_models/audio8_tts/codec.cpp
A	src/community_models/audio8_tts/codec_stream.h
M	src/community_models/audio8_tts/generator.cpp
M	src/community_models/audio8_tts/prompt_builder.cpp
M	src/community_models/audio8_tts/session.cpp
M	src/community_models/confucius4_r2t2/session.cpp
M	src/community_models/confucius4_r2t2/text_postprocess.cpp
M	src/community_models/confucius4_r2t2/tokenizer_text.cpp
M	src/community_models/ditto/session.cpp
A	src/community_models/earshot_vad/common.cpp
A	src/community_models/earshot_vad/earshot2.cpp
A	src/community_models/earshot_vad/earshot2_kernels.inc
A	src/community_models/earshot_vad/internal.h
M	src/community_models/earshot_vad/runtime.cpp
M	src/community_models/earshot_vad/session.cpp
M	src/community_models/echo_tts/session.cpp
M	src/community_models/echo_tts/tokenizer.cpp
M	src/community_models/f5_tts/synthesize.cpp
M	src/community_models/fish_drama3/generator.cpp
M	src/community_models/fish_drama3/loader.cpp
A	src/community_models/fish_drama3/lora.h
M	src/community_models/fish_drama3/prompt.cpp
M	src/community_models/fish_drama3/reference_cache.cpp
M	src/community_models/fish_drama3/session.cpp
M	src/community_models/fish_drama3/tokenizer_text.cpp
M	src/community_models/fish_drama3/tower.cpp
M	src/community_models/gigaedge_tts/acoustic.cpp
M	src/community_models/gigaedge_tts/assets.cpp
M	src/community_models/gigaedge_tts/text_models.cpp
M	src/community_models/glm_tts/prompt.cpp
M	src/community_models/granite5asr/session.cpp
A	src/community_models/haru/assets.cpp
A	src/community_models/haru/audio_projection.cpp
A	src/community_models/haru/backbone.cpp
A	src/community_models/haru/codec.cpp
A	src/community_models/haru/conversation.cpp
A	src/community_models/haru/iq_backbone.cpp
A	src/community_models/haru/iq_backbone.h
A	src/community_models/haru/meanflow.cpp
A	src/community_models/haru/session.cpp
M	src/community_models/inflect_v2/frontend.cpp
M	src/community_models/inflect_v2/session.cpp
M	src/community_models/kale_tts/ettin_tokenizer.cpp
M	src/community_models/kale_tts/frontend.cpp
M	src/community_models/kitten_tts/assets.cpp
M	src/community_models/kitten_tts/frontend.cpp
M	src/community_models/lfm2_audio/session.cpp
M	src/community_models/lfm2_audio/tokenizer.cpp
M	src/community_models/lfm3_audio/session.cpp
A	src/community_models/libra_tts/codec.cpp
A	src/community_models/libra_tts/codec.h
A	src/community_models/libra_tts/english_pronunciation.cpp
A	src/community_models/libra_tts/english_pronunciation.h
A	src/community_models/libra_tts/japanese_readings.cpp
A	src/community_models/libra_tts/japanese_readings.h
A	src/community_models/libra_tts/session.cpp
A	src/community_models/libra_tts/talker.cpp
A	src/community_models/libra_tts/talker.h
M	src/community_models/minimax_h3/assets.cpp
M	src/community_models/mms_forced_aligner/text_processor.cpp
M	src/community_models/moss_tts_v15/prompt.cpp
R081	src/framework/text/moss_tts_normalization.cpp	src/community_models/moss_tts_v15/text_normalization.cpp
M	src/community_models/nemo_conformer_ctc/assets.cpp
M	src/community_models/nemotron_transcribe/alignment.cpp
M	src/community_models/nemotron_transcribe/tokenizer.cpp
M	src/community_models/outetts/session.cpp
M	src/community_models/outetts/tokenizer.cpp
M	src/community_models/parakeet_tdt/bark3.cpp
M	src/community_models/parakeet_tdt/decoder.cpp
M	src/community_models/parakeet_tdt/session.cpp
M	src/community_models/piper_tts/frontend.cpp
M	src/community_models/piper_tts/session.cpp
M	src/community_models/reverb/frontend.cpp
M	src/community_models/sanotts/frontend.cpp
M	src/community_models/sanotts/word_timestamps.cpp
M	src/community_models/sense_asr/session.cpp
M	src/community_models/soprano_tts/text_normalizer.cpp
M	src/community_models/soprano_tts/tokenizer_text.cpp
M	src/community_models/sopro_tts/text_tokenizer.cpp
M	src/community_models/talkinghead/session.cpp
M	src/community_models/tiny_voca/dizione/pyre.cpp
M	src/community_models/tiny_voca/dizione/unicode.cpp
M	src/community_models/vieneu_v3_turbo/frame_cap.cpp
M	src/community_models/vieneu_v3_turbo/loader.cpp
M	src/community_models/vieneu_v3_turbo/orchestration.cpp
M	src/community_models/vieneu_v3_turbo/session.cpp
M	src/community_models/vieneu_v3_turbo/talker.cpp
M	src/community_models/voxcpm1/tokenizer_text.cpp
M	src/community_models/xtts_v2/tokenizer_text.cpp
M	src/community_models/zipvoice/emilia_tokenizer.cpp
M	src/community_models/zipvoice/jieba_segmenter.cpp
M	src/community_models/zipvoice/jieba_segmenter.h
M	src/community_models/zipvoice/synthesize.cpp
M	src/community_models/zonos2/prompt.cpp
M	src/community_models/zonos3/session.cpp
M	src/community_models/zonos3/textnorm.cpp
M	src/community_models/zonos3/tokenizer.cpp
A	src/models/ace_music/ane/decoder.cpp
A	src/models/ace_music/ane/decoder.h
A	src/models/ace_music/assets.cpp
A	src/models/ace_music/decoder.cpp
A	src/models/ace_music/denoiser.cpp
A	src/models/ace_music/hybrid_stack.cpp
A	src/models/ace_music/language_model.cpp
A	src/models/ace_music/lyric_language.cpp
A	src/models/ace_music/render.cpp
A	src/models/ace_music/session.cpp
A	src/models/ace_music/text_encoders.cpp
M	src/models/ace_step/planner.cpp
M	src/models/chatterbox/session.cpp
M	src/models/chatterbox/text_tokenizer.cpp
A	src/models/cohere_asr2/alignment.cpp
A	src/models/cohere_asr2/alignment_head.cpp
A	src/models/cohere_asr2/assets.cpp
A	src/models/cohere_asr2/pipeline.cpp
A	src/models/cohere_asr2/session.cpp
A	src/models/cohere_asr2/weights.cpp
M	src/models/confucius4_tts/session.cpp
M	src/models/confucius4_tts/tokenizer_text.cpp
M	src/models/cosyvoice3/frontend.cpp
M	src/models/cosyvoice3/hift.cpp
M	src/models/cosyvoice3/session.cpp
M	src/models/crisperwhisper/assets.cpp
A	src/models/crisperwhisper/seek.cpp
M	src/models/crisperwhisper/session.cpp
M	src/models/crisperwhisper/whisper_runtime.cpp
A	src/models/dbs/assets.cpp
A	src/models/dbs/graph.cpp
A	src/models/dbs/lstm_cudnn.cpp
A	src/models/dbs/runtime.cpp
A	src/models/dbs/separator.cpp
A	src/models/dbs/session.cpp
M	src/models/dots_tts/session.cpp
M	src/models/fireredtts3/session.cpp
M	src/models/fish_audio/ar.cpp
M	src/models/fish_audio/generator.cpp
M	src/models/fish_audio/hip_fast_sampler.cu
M	src/models/fish_audio/hip_fast_sampler.h
M	src/models/fish_audio/loader.cpp
A	src/models/fish_audio/reference_disk_cache.cpp
A	src/models/fish_audio/reference_disk_cache.h
M	src/models/fish_audio/session.cpp
M	src/models/fun_asr_nano/session.cpp
M	src/models/gigaam_asr/zapformer.cpp
M	src/models/higgs_audio_stt/postprocess.cpp
M	src/models/higgs_audio_tts/generator.cpp
M	src/models/higgs_audio_tts/loader.cpp
M	src/models/higgs_audio_tts/session.cpp
M	src/models/index_tts2/loader.cpp
M	src/models/index_tts2/request.cpp
M	src/models/index_tts2/session.cpp
M	src/models/index_tts2/tokenizer_text.cpp
M	src/models/irodori_tts/codec.cpp
M	src/models/irodori_tts/condition_encoder.cpp
M	src/models/irodori_tts/duration.cpp
M	src/models/irodori_tts/mf_dit.cpp
M	src/models/irodori_tts/mf_dit.h
M	src/models/irodori_tts/rf_dit.cpp
M	src/models/irodori_tts/session.cpp
M	src/models/irodori_tts/tokenizer_text.cpp
A	src/models/irodori_tts_v5/assets.cpp
A	src/models/irodori_tts_v5/condition_encoder.cpp
A	src/models/irodori_tts_v5/dit.cpp
A	src/models/irodori_tts_v5/duration.cpp
A	src/models/irodori_tts_v5/graph.h
A	src/models/irodori_tts_v5/session.cpp
A	src/models/irodori_tts_v5/text.cpp
M	src/models/kokoro_tts/frontend.cpp
M	src/models/kokoro_tts/g2p_multilingual.cpp
M	src/models/lfm_d1_omni/assets.cpp
M	src/models/lfm_d1_omni/questions.cpp
M	src/models/lfm_d1_omni/session.cpp
A	src/models/longcat_audiodit2/assets.cpp
A	src/models/longcat_audiodit2/denoiser.cpp
A	src/models/longcat_audiodit2/frontend.cpp
A	src/models/longcat_audiodit2/session.cpp
M	src/models/magenta_realtime_2/spectrostream.cpp
A	src/models/magenta_realtime_3/assets.cpp
A	src/models/magenta_realtime_3/runtime.cpp
A	src/models/magenta_realtime_3/session.cpp
M	src/models/magpie_tts/tokenizer_text.cpp
M	src/models/ming3_tts/session.cpp
M	src/models/miotts/session.cpp
M	src/models/moss/moss_tts_nano/text_chunking.h
M	src/models/moss_soundeffect/text_encoder.cpp
M	src/models/nemotron_3_diar/encoder.cpp
M	src/models/nemotron_3_diar/frontend.cpp
M	src/models/nemotron_3_diar/session.cpp
M	src/models/nemotron_3_diar/streaming.cpp
M	src/models/nemotron_asr/decoder.cpp
M	src/models/nemotron_asr/session.cpp
M	src/models/neutts/prompt.cpp
M	src/models/omnivoice/prompt_builder.cpp
M	src/models/omnivoice/session.cpp
M	src/models/omnivoice/tokenizer_text.cpp
M	src/models/owsm/session.cpp
M	src/models/plapre/frontend.cpp
M	src/models/plapre/session.cpp
M	src/models/pocket_tts/assets.cpp
A	src/models/pocket_tts/prompt_text.h
M	src/models/pocket_tts/session.cpp
M	src/models/pocket_tts/text_conditioner.cpp
M	src/models/pocket_tts_small/conditioning.cpp
M	src/models/pocket_tts_small/session.cpp
M	src/models/qwen3_asr/postprocess.cpp
M	src/models/qwen3_forced_aligner/nagisa_segmenter.cpp
M	src/models/qwen3_forced_aligner/processor.cpp
M	src/models/qwen3_tts/loader.cpp
M	src/models/qwen3_tts/prompt_tts_voice_clone.cpp
A	src/models/qwen3_tts/reference_audio.h
M	src/models/qwen3_tts/session.cpp
M	src/models/qwen3_tts/speaker_encoder.cpp
M	src/models/qwen3_tts/talker.cpp
A	src/models/qwen_audio_jev/assets.cpp
A	src/models/qwen_audio_jev/audio_encoder.cpp
A	src/models/qwen_audio_jev/pipeline.cpp
A	src/models/qwen_audio_jev/session.cpp
M	src/models/roformer/assets.cpp
M	src/models/roformer/runtime.cpp
M	src/models/roformer/session.cpp
M	src/models/seed_vc/v1_cfm.cpp
M	src/models/seed_vc/v2_cfm.cpp
M	src/models/stable_audio/request.cpp
M	src/models/supertonic/tokenizer_text.cpp
M	src/models/vibevoice/tokenizer_text.cpp
M	src/models/vibevoice_asr/postprocess.cpp
M	src/models/vibevoice_asr/session.cpp
M	src/models/vibevoice_asr/speech_tokenizer.cpp
M	src/models/voxcpm2/generator.cpp
M	src/models/voxcpm2/minicpm.cpp
M	src/models/voxcpm2/minicpm_blocks.h
M	src/models/voxcpm2/tokenizer_text.cpp
A	src/models/yingmusic_singer_plus/LICENSE.amphion
A	src/models/yingmusic_singer_plus/LICENSE.jieba
A	src/models/yingmusic_singer_plus/assets.cpp
A	src/models/yingmusic_singer_plus/codec.cpp
A	src/models/yingmusic_singer_plus/conditioning.cpp
A	src/models/yingmusic_singer_plus/denoiser.cpp
A	src/models/yingmusic_singer_plus/frontend.cpp
A	src/models/yingmusic_singer_plus/mandarin.cpp
A	src/models/yingmusic_singer_plus/mandarin_encoder.cpp
A	src/models/yingmusic_singer_plus/melody.cpp
A	src/models/yingmusic_singer_plus/pipeline.cpp
A	src/models/yingmusic_singer_plus/session.cpp
M	src/models/yue2/ar_runtime.cpp
M	src/models/yue2/assets.cpp
M	src/models/yue2/pipeline.cpp
M	src/models/yue2/request.cpp
M	src/models/yue2/session.cpp
```

## Dependencies (16)

```text
M	external/ggml/include/ggml.h
M	external/ggml/src/ggml-cpu/ggml-cpu.cpp
A	external/ggml/src/ggml-cpu/optimized_v1/README.md
A	external/ggml/src/ggml-cpu/optimized_v1/execution.cpp
A	external/ggml/src/ggml-cpu/optimized_v1/execution.h
A	external/ggml/src/ggml-cpu/optimized_v1/kernels.cpp
A	external/ggml/src/ggml-cpu/optimized_v1/kernels.h
M	external/ggml/src/ggml-cuda/conv2d.cu
M	external/ggml/src/ggml-cuda/conv3d.cu
M	external/ggml/src/ggml-cuda/ggml-cuda.cu
M	external/ggml/src/ggml-sycl/cpy.cpp
M	external/ggml/src/ggml-sycl/ggml-sycl.cpp
M	external/ggml/src/ggml-vulkan/ggml-vulkan.cpp
M	external/ggml/src/ggml-webgpu/ggml-webgpu.cpp
M	external/ggml/src/ggml.c
M	external/ggml/tests/test-backend-ops.cpp
```

## Tests (170)

```text
A	tests/ace_music/lifecycle.cpp
A	tests/ace_music/lifecycle_cases.json
A	tests/ace_music/reference.cpp
A	tests/audio/asr_timestamp_sample_rate.cpp
A	tests/audio8_tts/test_decode_regressions.cpp
A	tests/audio8_tts/test_streaming_session.cpp
M	tests/bs_roformer/README.md
M	tests/bs_roformer/run_python_reference.py
M	tests/capi/path_test.c
A	tests/chatterbox/chatterbox_cjk_cases.tsv
A	tests/chatterbox/chatterbox_cjk_tokens_main.cpp
A	tests/chatterbox/chatterbox_reference_ids.py
M	tests/codecs/README.md
A	tests/codecs/semantic_dac_vae_lifecycle.cpp
A	tests/codecs/wav_vae_lifecycle.cpp
A	tests/cohere_asr2/README.md
A	tests/cohere_asr2/batch_test.cpp
A	tests/cohere_asr2/reference.py
A	tests/cohere_asr2/reference_test.cpp
A	tests/confucius4_tts/tokenizer_codepoints.cpp
A	tests/dbs/NOTICE.md
A	tests/dbs/README.md
A	tests/dbs/lifecycle.py
A	tests/dbs/reference.py
A	tests/earshot2_vad/check_parity.py
A	tests/earshot2_vad/earshot2_vad_test.cpp
A	tests/earshot2_vad/probe.cpp
A	tests/earshot2_vad/reference_rs/.gitignore
A	tests/earshot2_vad/reference_rs/Cargo.lock
A	tests/earshot2_vad/reference_rs/Cargo.toml
A	tests/earshot2_vad/reference_rs/src/main.rs
A	tests/earshot2_vad/upstream_reference.json
M	tests/fish_audio/README.md
A	tests/fish_audio/batch_alloc_failure_test.cpp
A	tests/fish_audio/batch_test.cpp
A	tests/fish_audio/text_chunk_mode_test.cpp
M	tests/fish_drama3/README.md
M	tests/fish_drama3/benchmark.py
M	tests/fish_drama3/codec_source_test.cpp
A	tests/fish_drama3/lora_test.cpp
M	tests/fish_drama3/reference_cache_test.cpp
M	tests/fish_drama3/server_smoke.py
A	tests/haru/README.md
A	tests/haru/backbone_parity.cpp
A	tests/haru/codec_parity.cpp
A	tests/haru/conversation_probe.cpp
A	tests/haru/generate_backbone_reference.py
A	tests/haru/generate_iq_ffn_reference.py
A	tests/haru/generate_reference.py
A	tests/haru/iq_ffn_parity.cpp
A	tests/haru/legacy_live_probe.py
A	tests/haru/meanflow_parity.cpp
M	tests/higgs_audio_tts/README.md
A	tests/higgs_audio_tts/reference_prefill_test.py
M	tests/index_tts2/text_controls_probe.cpp
A	tests/irodori_tts/codepoint_frontend.cpp
A	tests/irodori_tts/generate_duration_noise_reference.py
A	tests/irodori_tts/modernbert_lifecycle.cpp
A	tests/irodori_tts/test_duration_noise.cpp
M	tests/irodori_tts/test_text_tokenizer.cpp
A	tests/irodori_tts_v5/generate_duration_reference.py
A	tests/irodori_tts_v5/generate_guidance_reference.py
A	tests/irodori_tts_v5/generate_text_reference.py
A	tests/irodori_tts_v5/session_test.cpp
A	tests/irodori_tts_v5/test_duration.cpp
A	tests/irodori_tts_v5/test_guidance.cpp
A	tests/irodori_tts_v5/test_text.cpp
A	tests/libra_tts/test_english_pronunciation.cpp
A	tests/libra_tts/test_streaming_session.cpp
A	tests/longcat_audiodit2/README.md
A	tests/longcat_audiodit2/cases.json
A	tests/longcat_audiodit2/reference.cpp
A	tests/longcat_audiodit2/reference.py
M	tests/magenta_realtime_2/benchmark.py
M	tests/magenta_realtime_2/codec_parity.cpp
M	tests/magenta_realtime_2/reference.py
M	tests/magenta_realtime_2/validation.cpp
A	tests/magenta_realtime_3/lifecycle.cpp
A	tests/magpie_tts/codepoints_test.cpp
M	tests/moss_tts_v15/reference/text_normalization_regressions.json
M	tests/moss_tts_v15/text_normalization_test.cpp
A	tests/nemotron_3_diar/embedding_artifact_test.cpp
A	tests/nemotron_3_diar/offline_feature_block_test.cpp
M	tests/omnivoice/batch_parity_test.cpp
M	tests/parakeet_tdt/README.md
M	tests/parakeet_tdt/test_bark3_session.cpp
M	tests/parakeet_tdt/test_golden_transcription.cpp
M	tests/parakeet_tdt/test_variant_config.cpp
A	tests/qwen3_tts/generate_clone_frontend_reference.py
A	tests/qwen3_tts/test_clone_frontend.cpp
A	tests/qwen_audio_jev/reference.cpp
A	tests/qwen_audio_jev/reference.py
A	tests/qwen_audio_jev/session_lifecycle.cpp
A	tests/server/test_openapi.py
A	tests/supertonic/tokenizer_test.cpp
A	tests/text/codepoint_frontends.cpp
A	tests/text/codepoint_models.cpp
A	tests/text/codepoint_sessions.cpp
A	tests/unittests/audiotools_loudness_reference.py
A	tests/unittests/hf_unigram_tokenizer_reference.py
A	tests/unittests/test_ascii_transliteration.cpp
A	tests/unittests/test_asr_chunk_progress_log.cpp
M	tests/unittests/test_audio_dsp.cpp
A	tests/unittests/test_audiotools_loudness.cpp
M	tests/unittests/test_backend_device_resolution.cpp
M	tests/unittests/test_base64.cpp
A	tests/unittests/test_cache_key.cpp
A	tests/unittests/test_capi_session_backend.cpp
A	tests/unittests/test_capi_session_batch.cpp
A	tests/unittests/test_capi_stream_callback.cpp
M	tests/unittests/test_chatterbox_text_tokenizer.cpp
M	tests/unittests/test_cli_request_options.cpp
M	tests/unittests/test_conv2d_modules.cpp
M	tests/unittests/test_convnext_modules.cpp
A	tests/unittests/test_crisperwhisper_encoder_attention.cpp
A	tests/unittests/test_crisperwhisper_longform.cpp
A	tests/unittests/test_crisperwhisper_prompt.cpp
A	tests/unittests/test_cuda_implicit_conv3d.cpp
M	tests/unittests/test_dit_runtime.cpp
M	tests/unittests/test_encoder_modules.cpp
M	tests/unittests/test_gated_delta_net_module.cpp
M	tests/unittests/test_gguf_tensor_source.cpp
M	tests/unittests/test_hf_tokenizer_sequence_decode.cpp
A	tests/unittests/test_hf_unigram_tokenizer.cpp
A	tests/unittests/test_hift_vocoder_direct.cpp
M	tests/unittests/test_http_live_body.cpp
M	tests/unittests/test_inflect_v2_frontend.cpp
A	tests/unittests/test_io_text.cpp
A	tests/unittests/test_korean_hangul.cpp
M	tests/unittests/test_lstm_sequence.cpp
A	tests/unittests/test_mandarin_pinyin.cpp
M	tests/unittests/test_metal_conv_implicit.cpp
M	tests/unittests/test_mms_text_processor.cpp
M	tests/unittests/test_model_spec_system.cpp
M	tests/unittests/test_moe_engine.cpp
M	tests/unittests/test_moe_policy.cpp
M	tests/unittests/test_outetts_generation_budget.cpp
M	tests/unittests/test_partial_text.cpp
M	tests/unittests/test_pocket_tts_text_prompt.cpp
M	tests/unittests/test_server_config.cpp
A	tests/unittests/test_server_cors.cpp
A	tests/unittests/test_server_detail_stream.cpp
M	tests/unittests/test_server_multipart.cpp
A	tests/unittests/test_server_multipart_detail_options.cpp
A	tests/unittests/test_server_omp_threads.cpp
A	tests/unittests/test_server_request_errors.cpp
M	tests/unittests/test_soprano_text_cleaning.cpp
M	tests/unittests/test_streaming_audio_input.cpp
M	tests/unittests/test_subtitle_formatter.cpp
M	tests/unittests/test_text_chunking.cpp
A	tests/unittests/test_text_codepoints.cpp
M	tests/unittests/test_text_normalization.cpp
A	tests/unittests/test_text_normalization_frontend.cpp
A	tests/unittests/test_text_preparation.cpp
A	tests/unittests/test_torch_cpu_random.cpp
M	tests/unittests/test_unicode_normalization.cpp
M	tests/unittests/test_wav_writer_formats.cpp
A	tests/unittests/torch_cpu_randn_reference.py
A	tests/unittests/unicode_test_cases.h
A	tests/vieneu_v3_turbo/test_streaming.cpp
A	tests/voxcpm/tokenizer_codepoints.cpp
A	tests/voxcpm2/step_inputs_test.cpp
A	tests/yingmusic_singer_plus/README.md
A	tests/yingmusic_singer_plus/components.cpp
A	tests/yingmusic_singer_plus/reference.py
M	tests/yue2/request_test.cpp
M	tests/yue2/yue2_vae_parity_probe.cpp
M	tests/yue2/yue2_vae_reference_dump.py
A	tests/zipvoice/codepoints_test.cpp
M	tests/zonos3/text_test.cpp
```

## Documentation (62)

```text
M	README.md
M	app/server/README.md
A	assets/framework/models/earshot2_vad/README.md
M	docs/RELEASING.md
M	docs/asr.md
M	docs/audio_tools.md
M	docs/c_api.md
A	docs/community_models/haru.md
A	docs/community_models/libra_tts.md
M	docs/community_models/xtts_v2.md
M	docs/docker.md
M	docs/framework/README.md
M	docs/framework/audio_frontends.md
M	docs/framework/dit_and_sampling.md
A	docs/framework/korean_hangul.md
A	docs/framework/mandarin_pinyin.md
M	docs/framework/neural_modules.md
M	docs/framework/reusable_runtimes.md
M	docs/framework/shared_helpers.md
A	docs/framework/text_normalization.md
M	docs/gguf.md
M	docs/lora.md
M	docs/model_licenses.md
A	docs/models/ace_music.md
M	docs/models/audio8_tts.md
A	docs/models/cohere_asr2.md
M	docs/models/cosyvoice3.md
M	docs/models/crisperwhisper.md
A	docs/models/dbs.md
M	docs/models/ditto.md
M	docs/models/dots_tts.md
A	docs/models/earshot2_vad.md
M	docs/models/earshot_vad.md
M	docs/models/fish_audio.md
M	docs/models/fish_drama3.md
M	docs/models/gigaedge_tts.md
M	docs/models/higgs_audio_tts.md
M	docs/models/index_tts2.md
A	docs/models/irodori_tts_v5.md
M	docs/models/lfm_d1_omni.md
A	docs/models/longcat_audiodit2.md
M	docs/models/m5_tts.md
A	docs/models/magenta_realtime_3.md
M	docs/models/nemotron_3_diar.md
M	docs/models/parakeet_tdt.md
M	docs/models/qwen3_tts.md
A	docs/models/qwen_audio_jev.md
M	docs/models/talkinghead.md
M	docs/models/vevo2.md
M	docs/models/vieneu_v3_turbo.md
M	docs/models/voxcpm1.md
A	docs/models/yingmusic_singer_plus.md
M	docs/models/yue2.md
M	docs/models/zonos3.md
M	docs/music_generation.md
A	docs/reports/cpu_optimized_validation.md
M	docs/reports/webgpu_browser_validation.md
M	docs/speech_analysis.md
M	docs/tts.md
M	docs/usage.md
M	tools/gguf/README.md
M	webui/native/src/lib/apps/README.md
```

## Other (208)

```text
M	CONTRIBUTING.md
M	app/cli/args.cpp
M	app/cli/args.h
M	app/cli/main.cpp
M	app/common/base64.cpp
M	app/server/api.md
M	app/server/config.cpp
M	app/server/config.h
A	app/server/cors.h
M	app/server/example.json
M	app/server/http.cpp
M	app/server/main.cpp
M	app/server/multipart.cpp
A	app/server/omp_threads.h
M	app/server/parallel_http.cpp
M	app/server/parallel_runtime.cpp
M	app/server/parallel_runtime.h
M	app/server/request_dispatch.h
M	app/server/runtime.cpp
M	app/server/runtime.h
A	app/server/server_contract.json
M	app/server/server_protocol.cpp
M	app/server/server_protocol.h
M	app/server/streaming_example.json
M	app/streaming/streaming.cpp
A	assets/framework/models/earshot2_vad/LICENSE-MIT
A	assets/framework/models/earshot2_vad/earshot2_vad.safetensors
M	cmake/tests/extended.cmake
M	cmake/tests/models.cmake
M	cmake/tests/unit.cmake
M	include/audiocpp.h
A	include/engine/framework/assets/gguf_metadata_cache.h
M	include/engine/framework/assets/tensor_source.h
A	include/engine/framework/audio/loudness.h
A	include/engine/framework/audio/output_processing.h
M	include/engine/framework/audio/wav_writer.h
M	include/engine/framework/codecs/fish_dac_codec_runtime.h
M	include/engine/framework/codecs/oobleck_audio_vae_runtime.h
A	include/engine/framework/codecs/semantic_dac_vae_runtime.h
A	include/engine/framework/codecs/spectrostream_codec_runtime.h
A	include/engine/framework/codecs/wav_vae_runtime.h
M	include/engine/framework/debug/trace.h
R051	src/community_models/fish_drama3/cache_key.h	include/engine/framework/io/cache_key.h
R098	src/community_models/fish_drama3/sha256.h	include/engine/framework/io/sha256.h
M	include/engine/framework/io/text.h
M	include/engine/framework/modules/attention/grouped_query_attention.h
M	include/engine/framework/modules/attention/scaled_dot_product_attention.h
M	include/engine/framework/modules/attention/streaming_frame_attention_cache.h
M	include/engine/framework/modules/conditioning_modules.h
M	include/engine/framework/modules/conv_modules.h
M	include/engine/framework/modules/convnext_modules.h
M	include/engine/framework/modules/gated_delta_net_module.h
M	include/engine/framework/modules/linear_module.h
M	include/engine/framework/modules/recurrent_modules.h
M	include/engine/framework/modules/speech_encoders/whisper_embedding.h
A	include/engine/framework/modules/text_encoders/modernbert_runtime.h
M	include/engine/framework/modules/transformers/decoder.h
M	include/engine/framework/modules/transformers/dit.h
M	include/engine/framework/modules/transformers/dit_runtime.h
M	include/engine/framework/modules/transformers/qwen35_decoder_runtime.h
M	include/engine/framework/modules/vocoders/hift_vocoder.h
M	include/engine/framework/moe_engine/moe_engine.h
A	include/engine/framework/sampling/torch_cpu_random.h
M	include/engine/framework/sampling/torch_random.h
A	include/engine/framework/text/TN/frontend.h
A	include/engine/framework/text/TN/language_pack.h
A	include/engine/framework/text/TN/languages.h
A	include/engine/framework/text/TN/layout.h
A	include/engine/framework/text/TN/number_words.h
A	include/engine/framework/text/TN/rendering.h
A	include/engine/framework/text/TN/rule_builders_internal.h
A	include/engine/framework/text/TN/rules.h
A	include/engine/framework/text/TN/text_rules.h
A	include/engine/framework/text/codepoints.h
A	include/engine/framework/text/markup_tags.h
A	include/engine/framework/text/preparation.h
A	include/engine/framework/text/transliteration/ascii.h
A	include/engine/framework/text/transliteration/japanese_kanji.h
A	include/engine/framework/text/transliteration/korean_hangul.h
A	include/engine/framework/text/transliteration/mandarin_pinyin.h
D	include/engine/framework/text/unicode_normalization.h
D	include/engine/framework/text/utf8.h
M	include/engine/framework/tokenizers/hf_tokenizer_json.h
A	include/engine/framework/tokenizers/hf_unigram.h
A	include/engine/framework/tokenizers/tekken_pre_tokenizer.h
M	include/engine/framework/vision/runtimes/liveportrait_runtime.h
M	src/capi/audiocpp.cpp
M	src/framework/assets/tensor_source.cpp
M	src/framework/assets/weight_adapter_source.cpp
M	src/framework/audio/dsp.cpp
A	src/framework/audio/loudness.cpp
A	src/framework/audio/output_processing.cpp
M	src/framework/audio/wav_writer.cpp
M	src/framework/chat/reply.cpp
M	src/framework/codecs/fish_dac_codec_runtime.cpp
M	src/framework/codecs/oobleck_audio_vae_runtime.cpp
A	src/framework/codecs/semantic_dac_vae_runtime.cpp
A	src/framework/codecs/spectrostream_codec_runtime.cpp
A	src/framework/codecs/wav_vae_runtime.cpp
M	src/framework/core/attention_fallback.cpp
M	src/framework/core/backend.cpp
M	src/framework/debug/trace.cpp
R096	src/community_models/fish_drama3/cache_key.cpp	src/framework/io/cache_key.cpp
M	src/framework/io/text.cpp
M	src/framework/modules/attention/grouped_query_attention.cpp
M	src/framework/modules/attention/scaled_dot_product_attention.cpp
M	src/framework/modules/attention/streaming_frame_attention_cache.cpp
M	src/framework/modules/conditioning_modules.cpp
M	src/framework/modules/conv_modules.cpp
M	src/framework/modules/convnext_modules.cpp
M	src/framework/modules/gated_delta_net_module.cpp
M	src/framework/modules/linear_module.cpp
M	src/framework/modules/optimizations/conv1d_direct.cpp
M	src/framework/modules/recurrent_modules.cpp
M	src/framework/modules/speech_encoders/rope_transformer_encoder_runtime.cpp
M	src/framework/modules/speech_encoders/whisper_embedding.cpp
A	src/framework/modules/text_encoders/modernbert_runtime.cpp
M	src/framework/modules/transformers/decoder.cpp
M	src/framework/modules/transformers/dit.cpp
M	src/framework/modules/transformers/dit_runtime.cpp
M	src/framework/modules/transformers/qwen35_decoder_runtime.cpp
M	src/framework/modules/vocoders/hift_vocoder.cpp
M	src/framework/moe_engine/expert_storage.cpp
M	src/framework/moe_engine/moe_engine.cpp
M	src/framework/moe_engine/moe_engine_internal.h
A	src/framework/sampling/torch_cpu_random.cpp
M	src/framework/sampling/torch_random.cpp
A	src/framework/text/TN/arabic.cpp
A	src/framework/text/TN/cjk.cpp
A	src/framework/text/TN/czech.cpp
A	src/framework/text/TN/danish.cpp
A	src/framework/text/TN/dutch.cpp
A	src/framework/text/TN/english.cpp
A	src/framework/text/TN/french.cpp
A	src/framework/text/TN/frontend.cpp
A	src/framework/text/TN/german.cpp
A	src/framework/text/TN/hindi.cpp
A	src/framework/text/TN/hungarian.cpp
A	src/framework/text/TN/italian.cpp
A	src/framework/text/TN/korean.cpp
A	src/framework/text/TN/language_pack.cpp
A	src/framework/text/TN/languages.cpp
A	src/framework/text/TN/layout.cpp
A	src/framework/text/TN/lexicon.cpp
A	src/framework/text/TN/number_words.cpp
A	src/framework/text/TN/rendering.cpp
A	src/framework/text/TN/rules.cpp
A	src/framework/text/TN/russian.cpp
A	src/framework/text/TN/spanish.cpp
A	src/framework/text/TN/text_rules.cpp
A	src/framework/text/TN/turkish.cpp
A	src/framework/text/TN/vietnamese.cpp
M	src/framework/text/chinese_normalization.cpp
M	src/framework/text/chinese_variant.cpp
M	src/framework/text/chunking.cpp
A	src/framework/text/codepoints.cpp
A	src/framework/text/markup_tags.cpp
A	src/framework/text/preparation.cpp
M	src/framework/text/subtitle.cpp
M	src/framework/text/text_normalization.cpp
A	src/framework/text/transliteration/ascii.cpp
A	src/framework/text/transliteration/japanese_kanji.cpp
A	src/framework/text/transliteration/korean_hangul.cpp
A	src/framework/text/transliteration/mandarin_pinyin.cpp
D	src/framework/text/unicode_nfkd_data.inc
D	src/framework/text/unicode_normalization.cpp
M	src/framework/tokenizers/hf_tokenizer_json.cpp
A	src/framework/tokenizers/hf_unigram.cpp
M	src/framework/vision/runtimes/liveportrait_runtime.cpp
M	tools/check_loader_catalog_sync.py
A	tools/docs/generate_server_api.py
A	tools/docs/requirements.txt
A	tools/gguf/ace_music_convert.py
M	tools/gguf/bs_roformer_weights_prepare.py
A	tools/gguf/chatterbox/LICENSE.ipadic
A	tools/gguf/chatterbox/chatterbox_ja_dict_prepare.py
A	tools/gguf/cohere_asr2_convert.py
A	tools/gguf/dbs/dbs_convert.py
A	tools/gguf/earshot2_vad_weights_prepare.py
A	tools/gguf/haru/haru_convert.py
A	tools/gguf/irodori_tts_v5/irodori_tts_v5_convert.py
A	tools/gguf/lfm_d1_omni_convert.py
A	tools/gguf/libra_tts_convert.py
A	tools/gguf/longcat_audiodit2_convert.py
A	tools/gguf/magenta_realtime_3_convert.py
M	tools/gguf/mel_band_roformer_weights_prepare.py
A	tools/gguf/qwen_audio_jev_convert.py
A	tools/gguf/yingmusic_singer_plus_convert.py
M	tools/gguf/yue2_convert.py
A	tools/gguf/yue2_vae_rs_convert.py
M	webui/configs/model_params.json
M	webui/configs/models_catalog.json
M	webui/native/dist/index.html
M	webui/native/package-lock.json
M	webui/native/package.json
M	webui/native/src/lib/apps/registry.ts
A	webui/native/src/lib/apps/subtitles/SubtitlesApp.svelte
A	webui/native/src/lib/apps/subtitles/app.ts
A	webui/native/src/lib/apps/subtitles/subtitles.ts
A	webui/native/src/lib/apps/subtitles/tests/subtitles.mjs
M	webui/native/src/lib/catalog.ts
M	webui/native/src/lib/models/panels.ts
A	webui/native/src/lib/models/yingmusic_singer_plus/YingMusicSingerPanel.svelte
A	webui/native/src/lib/models/yue2/Yue2RsFtwPanel.svelte
M	webui/native/src/routes/+page.svelte
M	webui/native/src/routes/Arena.svelte
M	webui/native/tests/ui-settings-reload.mjs
M	webui/native/tests/ui-yue2-weights.mjs
```