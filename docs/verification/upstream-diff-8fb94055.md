# audio.cpp upstream difference report

- Generated: 2026-12-02T06:37:52.3561396Z
- Repository: https://github.com/dongfangzhizhu/audio.cpp
- Pinned: `509929537ae6a673ab20cc2080e69d9e514559c3`
- Candidate: `8fb94055481f972da6fd9daaf866d37a0ceb44bc` (8fb94055481f972da6fd9daaf866d37a0ceb44bc)
- Commits forward: 131
- Changed paths: 1358

## Recommended actions

- BLOCK automatic pin update: review and adapt the native shim, then run ABI, native, managed, and model E2E tests.
- Rebuild every supported RID/backend; inspect dynamic dependencies, exported symbols, licenses, SBOM, and portable CPU settings.
- Re-evaluate the compiled model set and capability matrix; add or update model-specific golden tests where affected.
- Map upstream test changes to wrapper regression tests; do not assume passing compilation preserves semantics.

## Commits

- `8fb94055 Merge remote-tracking branch 'origin/main'`
- `45773b1d Fix Fish Audio CUDA stream lookup for dynamic backends`
- `6b41917a gitmodules: use an absolute HTTPS URL for the server frontends (#1508)`
- `156afde6 ci: label macOS x64 release artifacts as CPU (#1507)`
- `bbbc1085 fish_audio: pack QKV and gate/up through PackedLinearWeightsBuilder (#1505)`
- `01e3387d Fix Fish Audio request-history dependent generation (#1498)`
- `224f56b2 Clarify server foreground and background operation [skip ci] (#1504)`
- `23921040 runtime: say how a stream event's word list relates to earlier ones (#1499)`
- `9e195feb Initialize Chatterbox T3 cache before decoding (#1502)`
- `fa9c4ec8 kroko_asr: report spans in samples of the input audio (#1500)`
- `946ae7ce gigaedge_tts: GigaEdge TTS (Russian) on CPU, with a direct Conv1d kernel for narrow vocoder convolutions (#1488)`
- `00b4837f tests/fish_audio: code-identity probe, comparison and Nsight step breakdown (#1501)`
- `516f437c fish_audio: device-resident fast AR on CUDA and semantic-only slow-step head (token-identical, ~11% faster S2 on CUDA) (#1491)`
- `e9a898bf fish_audio: skip the identity BF16 round of the static KV cache on CUDA and HIP (#1492)`
- `86f338d6 Fix GigaAM-v4 CUDA attention (#1497)`
- `80b1a582 fish_audio: use the fused BF16 round on CUDA and HIP (#1490)`
- `7f425bbf text normalization: read English ordinals of a thousand and more (#1485)`
- `d8be6582 Migrate OmniVoice packed weights to framework disk cache (#1483)`
- `9c105c03 Fix French voice selection in KittenTTS 2 Mini (#1482)`
- `5cfb72a2 Wait for HTTP request workers before server shutdown (#1480)`
- `63e14024 Add GigaAM Multilingual-v2 GGUF packages and download documentation [skip ci] (#1479)`
- `919856bd runtime: do not fold identity copies that back views (#1476)`
- `d124868b parakeet: fix blank transcription output on files with long silences (#1465)`
- `754c5b11 gigaam_asr: support GigaAM Multilingual-v2 RNN-T (#1475)`
- `7798a25b Add Reverb-TTS community model (reverb): TTS + voice cloning, 7 languages (#1401)`
- `faa792dc Echo-TTS: reference audio disk cache (#1145)`
- `20a82e41 nemo_conformer_ctc: add NeMo Conformer-CTC Small English ASR (community model) (#1474)`
- `5b95e17e gigaam_asr: GigaAM-v4 streaming (160/320/640 ms chunks) (#1473)`
- `b1643345 text: count characters, not bytes, when wrapping subtitle lines (#1472)`
- `b913f2e4 Release v0.9.7`
- `5c61cba7 WebUI v0.9.7: add model entries, portrait panels and consistent warnings (#1470)`
- `4b8a2497 docs: refresh v0.9.7 model coverage and framework guidance [skip ci] (#1471)`
- `db2a57e6 text normalization: read thousands separators and numbers of a million or more (#1463)`
- `b6fbea44 server: encode PCM16 WAV and stream chunks in blocks without extra copy (#1464)`
- `dbbf1c35 Add DITTO-local ANE rendering with GGML fallback (#1462)`
- `eca08a64 Register TalkingHead GGUF packages and mark supported [skip ci]`
- `02bc9c2b Add DITTO talking-portrait generation with streaming audio input (#1461)`
- `da86997a Accelerate TalkingHead rendering with ANE and model-local Metal shaders (#1460)`
- `e21d668f server: shut down cleanly when the Windows console window is closed (#1456)`
- `e41d91dd Fix Parakeet window timestamp drift and auto preparation sizing (#1458)`
- `767dd0b9 Fix duration_sec forwarding in JSON requests (#1453)`
- `1cffad99 Add standalone framework ANE engine for Apple Silicon (#1455)`
- `9d5ff62d fluid_speech: add Fluid Speech Pro on the Parakeet-TDT runtime (#1451)`
- `9648f0d2 Preserve native TalkingHead renderer weights on Metal [skip ci] (#1452)`
- `32af15af Support F16 Metal implicit convolution with private input packing (#1450)`
- `30262f0b Add experimental TalkingHead portrait animation and streaming audio input (#1447)`
- `2f2d6fb0 Document eSpeak-ng runtime setup for Docker [skip ci] (#1448)`
- `5f13474b audio: decode WAV data in blocks (faster, lower-memory WAV reading) (#1443)`
- `da37973e irodori_tts: score a character with no piece like HF tokenizers (#1442)`
- `4dd866ba pocket_tts_small: check decimal periods and glue decimal numbers like the reference (#1441)`
- `85365757 gigaam_asr: GigaAM-v4 cleanup (canonical encoder config, framework modules) (#1440)`
- `4404062f Keep full precision in Metal tensor matmul for F32-input kernels (#1437)`
- `6d052e95 audio: faster, lower-memory WAV saving (#1436)`
- `d8a3344e gigaam_asr: add GigaAM-v4 (Zapformer encoder, e2e and raw heads) (#1434)`
- `26693be5 Add Qwen3-TTS 0.6B CustomVoice variant to the qwen3_tts family (#1435)`
- `604904ad Adding Greek to pocket-tts (#1431)`
- `4000f0c2 ggml-cpu: pause in the thread-pool spin loops with MSVC (#1407)`
- `a1056f4e Add experimental Foundation-1 audio generation (#1433)`
- `254d3636 Improve Stable Audio 3 runtime reuse and memory handling (#1432)`
- `4cbdcead text: select the eSpeak voice only when it changes (#1427)`
- `0dd5c948 audio: write WAV samples in blocks (faster saving of long outputs) (#1426)`
- `0815054d sanotts: reserve long output and limit samples per chunk (#1428)`
- `7891f676 irodori_tts: leave rare long tokens out of the v4 Small text like upstream (#1429)`
- `f4e28c7b UI: add browser-side auto-save for generated outputs (#1422)`
- `42852023 Fix shared audio runtime lifecycle and constant retention (#1424)`
- `6c1ff5a3 ci: pin Linux CPU and Vulkan releases to Ubuntu 24.04 [skip ci] (#1425)`
- `b1f30871 sanotts: NEON front end and fused decoder/iSTFT for nano voices (#1421)`
- `670827a1 UI & installer: show actual reason when download/install fails (#1420)`
- `29c2bbf5 sanotts: keep contractions whole in the nano front end (#1417)`
- `2870007d fish_drama3: add opt-in prompt and reference caches (#1410)`
- `da641ca8 pocket_tts: keep URLs, numbers and titles whole when chunking text (#1414)`
- `ccd14377 S3 tokenizer: keep the RoPE tables alive across cached-graph reuse (#1416)`
- `be937d04 voxcpm1: rebuild released graphs on the next request in mem_saver mode (#1415)`
- `d32d92db Add name-based backend device selection (--device-name / device_name) (#1413)`
- `4390607a UI: reconcile local package inventory while size check is running (#1412)`
- `40907ede Add reusable framework disk cache with atomic synced writes (#1411)`
- `dd1ad8bd Gate KittenTTS2 voice preparation under model tests to fix Docker builds`
- `3f81db73 silero_vad: bundle the official v6.2 weights (#1409)`
- `97c171e5 Add opt-in duplex chat output interruption (#1408)`
- `407698ef UI: only show downloaded YuE2 weights and select valid defaults (#1405)`
- `dc26ed0b framework: find the default VAD model beside the library (#1403)`
- `d09b2d78 Organize model weight preparation scripts under GGUF tools (#1406)`
- `e671d4e5 silero_vad: accept any sample rate in offline runs (#1404)`
- `ebf98246 Deprecate warmbench (#1402)`
- `bd9e5dcd Support server model startup and config overrides from CLI (#1400)`
- `9b286bc4 Fix Higgs Audio CPU reference quantizer residual layout (#1399)`
- `94df9f29 Organize test CMake registration and model test directories (#1398)`
- `e48a4625 Add kale_tts community model (kale-tts-1 tiny and nano) (#1351)`
- `5631473a UI: Preserve YuE2 resident settings and explicit package choices (#1396)`
- `1549c765 UI: prompt to reload when model or weight settings change (#1393)`
- `98da41e3 UI: prompt to reload when model or weight settings change (#1393)`
- `f7ec6db0 sanotts: NEON iSTFT for the nano voices (sanotts.exec_plan istft component) (#1394)`
- `94d78026 Clean up obsolete tests and organize model tools (#1392)`
- `319e8c8c chatterbox: lowercase the Turkish capital dotted I like the reference (#1391)`
- `4363a483 Exclude deprecated model_perf from default builds and Docker images (#1390)`
- `5ccb12d1 Enable CPU runtime dispatch in Windows portable packages (#1367)`
- `fc6be9c6 supertonic: normalize and drop emoji before preparing the text, like the reference (#1389)`
- `5920b65a Organize vision components and migrate shared video helpers (#1388)`
- `86d9355a Add shared portrait rendering and video I/O components (#1385)`
- `fef51f13 Update Phonon variants in README [skip ci]`
- `74d5bd7e Add Phonon 40M French and multilingual packages [skip ci] (#1386)`
- `a2423eb3 Add experimental Dettato audio-to-MIDI transcription (#1383)`
- `04ce54d0 Support seed=-1 as random across request entry points (#1381)`
- `332c879f pocket_tts: capitalize the first letter after opening quotes and brackets (#1380)`
- `3a8b19c9 Accept neutral speaking rate across TTS sessions (#1379)`
- `da0a7aae pocket_tts: end the prompt like the reference and PocketTTS Small (#1368)`
- `cb5b65bd Add Studio streaming mode and independent autoplay (#1378)`
- `caa060b6 Use built-in resampling when SOXR is unavailable (#1377)`
- `eeb2cb25 Add opt-in attention scale and MIDI event controls (#1376)`
- `ce8b3173 Add opt-in CUDA inference operators and copy lowerings (#1375)`
- `b8f61b48 Share chat lifecycle, reply streaming and history across audio models (#1374)`
- `9999a82e Add KittenTTS 2 Mini support (#1372)`
- `e4fc3614 Fix Metal normalization dispatch for partial SIMD groups (#1373)`
- `f79c8806 tiny_voca: speed up the waveform head (about 3.4x on CPU) (#1370)`
- `b0f889c6 Add an optional native Fourier checkpoint for local English ASR (#1369)`
- `337af0c8 Add Unix-domain socket listeners to the server (#1366)`
- `6700d330 Add Rumble-2-Flash GGUF conversion script [skip ci] (#1362)`
- `04a37f2e Update README for v0.9.6`
- `cf492942 Add opt-in Kokoro phoneme rewrite rules (#1360)`
- `fd8564a7 Extend WebGPU operations and document browser model validation (#1361)`
- `9fec14fd Fix Voice Isolator offline Metal projection overflow (#1359)`
- `6dabb368 Update contributor acknowledgments [skip ci]`
- `ef8dc7a3 Improve Voice Isolator performance, streaming reuse and WebUI/WebGPU support (#1358)`
- `b4687621 New Community Model: Voice Isolator v1 (Inworld) (#1343)`
- `a85afd2d ggml-cpu: speed up Mamba-1 and quantized-V flash attention; add an opt-in GELU erf approximation (#1342)`
- `fb34c742 Reuse shared modules in Qwen3.5 decoder runtime (#1356)`
- `11aeb8d4 perf(kokoro): reuse PL-BERT workspace and accelerate CPU execution (#1355)`
- `c8eb9eea Add missing models to WebUI and bump UI to 0.9.6 (#1354)`
- `0906d8f6 Add VoxMel TTS and voice cloning (#1353)`
- `fe6d1535 pocket_tts: give the built-in defaults the upstream text options (#1352)`
- `a282e4ea Fix Qwen3 Japanese/Korean alignment and add opt-in overlap text trimming (#1350)`

## RuntimeContract (9)

```text
M	include/engine/framework/core/backend.h
M	include/engine/framework/runtime/options.h
M	include/engine/framework/runtime/partial_text.h
M	include/engine/framework/runtime/session.h
M	include/engine/framework/runtime/spec_backed_model.h
M	include/engine/framework/runtime/streaming_asr_session.h
M	src/framework/runtime/graph_optimizer.cpp
M	src/framework/runtime/options.cpp
M	src/framework/runtime/partial_text.cpp
```

## NativeBuild (7)

```text
M	.github/workflows/release.yml
M	CMakeLists.txt
M	external/ggml/tests/CMakeLists.txt
M	scripts/build_linux.sh
M	scripts/build_metal.sh
M	scripts/build_windows.ps1
D	tools/omtd/CMakeLists.txt
```

## ModelCatalog (396)

```text
M	include/engine/community_models/chatterbox_turbo/s3gen_turbo.h
M	include/engine/community_models/chatterbox_turbo/text_tokenizer_turbo.h
A	include/engine/community_models/dettato/assets.h
A	include/engine/community_models/dettato/drums.h
A	include/engine/community_models/dettato/frontend.h
A	include/engine/community_models/dettato/grouper.h
A	include/engine/community_models/dettato/gru.h
A	include/engine/community_models/dettato/note_repair.h
A	include/engine/community_models/dettato/pipeline.h
A	include/engine/community_models/dettato/session.h
A	include/engine/community_models/dettato/transcriber.h
A	include/engine/community_models/ditto/assets.h
A	include/engine/community_models/ditto/lmdm.h
A	include/engine/community_models/ditto/pipeline.h
A	include/engine/community_models/ditto/portrait.h
A	include/engine/community_models/ditto/session.h
M	include/engine/community_models/echo_tts/session.h
M	include/engine/community_models/fish_drama3/backbone.h
M	include/engine/community_models/fish_drama3/generator.h
M	include/engine/community_models/fish_drama3/prompt.h
M	include/engine/community_models/fish_drama3/reference_cache.h
M	include/engine/community_models/fish_drama3/tower.h
A	include/engine/community_models/gigaedge_tts/acoustic.h
A	include/engine/community_models/gigaedge_tts/assets.h
A	include/engine/community_models/gigaedge_tts/frontend.h
A	include/engine/community_models/gigaedge_tts/sdk/acoustic/prosody.h
A	include/engine/community_models/gigaedge_tts/sdk/acoustic/question_rules.h
A	include/engine/community_models/gigaedge_tts/sdk/acoustic/voice_config.h
A	include/engine/community_models/gigaedge_tts/sdk/acoustic/wordpiece.h
A	include/engine/community_models/gigaedge_tts/sdk/encoding.h
A	include/engine/community_models/gigaedge_tts/sdk/prepared_sentence.h
A	include/engine/community_models/gigaedge_tts/sdk/shim.h
A	include/engine/community_models/gigaedge_tts/sdk/text/agreement.h
A	include/engine/community_models/gigaedge_tts/sdk/text/english.h
A	include/engine/community_models/gigaedge_tts/sdk/text/foreign.h
A	include/engine/community_models/gigaedge_tts/sdk/text/homograph_classifier.h
A	include/engine/community_models/gigaedge_tts/sdk/text/homograph_model.h
A	include/engine/community_models/gigaedge_tts/sdk/text/homographs.h
A	include/engine/community_models/gigaedge_tts/sdk/text/latin.h
A	include/engine/community_models/gigaedge_tts/sdk/text/letters.h
A	include/engine/community_models/gigaedge_tts/sdk/text/lexicon.h
A	include/engine/community_models/gigaedge_tts/sdk/text/morph_dict.h
A	include/engine/community_models/gigaedge_tts/sdk/text/normalization.h
A	include/engine/community_models/gigaedge_tts/sdk/text/normalized_sentence.h
A	include/engine/community_models/gigaedge_tts/sdk/text/normalizer.h
A	include/engine/community_models/gigaedge_tts/sdk/text/numerals.h
A	include/engine/community_models/gigaedge_tts/sdk/text/sentence_splitter.h
A	include/engine/community_models/gigaedge_tts/sdk/text/stress.h
A	include/engine/community_models/gigaedge_tts/sdk/text/stress_dict.h
A	include/engine/community_models/gigaedge_tts/sdk/text/stress_model.h
A	include/engine/community_models/gigaedge_tts/sdk/text/table.h
A	include/engine/community_models/gigaedge_tts/sdk/text/text_model.h
A	include/engine/community_models/gigaedge_tts/sdk/utf8.h
A	include/engine/community_models/gigaedge_tts/session.h
A	include/engine/community_models/gigaedge_tts/text_models.h
A	include/engine/community_models/kale_tts/assets.h
A	include/engine/community_models/kale_tts/ettin_tokenizer.h
A	include/engine/community_models/kale_tts/frontend.h
A	include/engine/community_models/kale_tts/runtime.h
A	include/engine/community_models/kale_tts/session.h
A	include/engine/community_models/kale_tts/source_filter.h
M	include/engine/community_models/kitten_tts/assets.h
M	include/engine/community_models/kitten_tts/frontend.h
M	include/engine/community_models/kitten_tts/plbert.h
A	include/engine/community_models/kitten_tts/routing.h
M	include/engine/community_models/kitten_tts/session.h
M	include/engine/community_models/kroko_asr/session.h
M	include/engine/community_models/latentsync/face.h
M	include/engine/community_models/lfm2_audio/chat.h
M	include/engine/community_models/lfm2_audio/interleaved.h
M	include/engine/community_models/lfm2_audio/session.h
M	include/engine/community_models/lfm3_audio/prompt.h
M	include/engine/community_models/lfm3_audio/session.h
M	include/engine/community_models/liveavatar/pipeline.h
M	include/engine/community_models/minimax_h3/types.h
M	include/engine/community_models/minimax_h3/video_vae_decoder.h
A	include/engine/community_models/nemo_conformer_ctc/assets.h
A	include/engine/community_models/nemo_conformer_ctc/frontend.h
A	include/engine/community_models/nemo_conformer_ctc/runtime.h
A	include/engine/community_models/nemo_conformer_ctc/session.h
M	include/engine/community_models/parakeet_tdt/assets.h
A	include/engine/community_models/parakeet_tdt/encoder_input_block.h
A	include/engine/community_models/parakeet_tdt/frame_cleaner.h
M	include/engine/community_models/parakeet_tdt/routing.h
M	include/engine/community_models/parakeet_tdt/session.h
M	include/engine/community_models/parakeet_tdt/weights.h
A	include/engine/community_models/reverb/frontend.h
A	include/engine/community_models/reverb/generator.h
A	include/engine/community_models/reverb/session.h
M	include/engine/community_models/sanotts/frontend.h
M	include/engine/community_models/sanotts/neon_decoder.h
A	include/engine/community_models/sanotts/neon_istft.h
M	include/engine/community_models/sanotts/runtime.h
A	include/engine/community_models/talkinghead/assets.h
A	include/engine/community_models/talkinghead/audio_encoder.h
A	include/engine/community_models/talkinghead/gestures.h
A	include/engine/community_models/talkinghead/lmdm.h
A	include/engine/community_models/talkinghead/motion_extractor.h
A	include/engine/community_models/talkinghead/pipeline.h
A	include/engine/community_models/talkinghead/portrait.h
A	include/engine/community_models/talkinghead/session.h
M	include/engine/community_models/tiny_voca/source_filter.h
A	include/engine/community_models/voice_isolator/assets.h
A	include/engine/community_models/voice_isolator/attention_window.h
A	include/engine/community_models/voice_isolator/backbone.h
A	include/engine/community_models/voice_isolator/config.h
A	include/engine/community_models/voice_isolator/network.h
A	include/engine/community_models/voice_isolator/runtime.h
A	include/engine/community_models/voice_isolator/session.h
A	include/engine/community_models/voice_isolator/spectral.h
M	include/engine/models/controlfoley/video_processing.h
A	include/engine/models/foundation_1/assets.h
A	include/engine/models/foundation_1/pipeline.h
M	include/engine/models/gigaam_asr/frontend.h
M	include/engine/models/gigaam_asr/model.h
A	include/engine/models/gigaam_asr/zapformer.h
M	include/engine/models/irodori_tts/assets.h
M	include/engine/models/irodori_tts/tokenizer_text.h
M	include/engine/models/kokoro_tts/assets.h
M	include/engine/models/kokoro_tts/frontend.h
M	include/engine/models/omnivoice/assets.h
M	include/engine/models/omnivoice/audio_tokenizer.h
M	include/engine/models/personaplex/session.h
M	include/engine/models/pocket_tts/assets.h
M	include/engine/models/pocket_tts/routing.h
M	include/engine/models/pocket_tts/text_conditioner.h
M	include/engine/models/qwen3_asr/postprocess.h
A	include/engine/models/qwen3_forced_aligner/nagisa_segmenter.h
M	include/engine/models/qwen3_forced_aligner/processor.h
M	include/engine/models/sam_audio/frontend.h
M	include/engine/models/sam_audio/vision.h
M	include/engine/models/soulx_flashhead/pipeline.h
M	include/engine/models/stable_audio/assets.h
M	include/engine/models/stable_audio/conditioner_runtime.h
D	include/engine/models/stable_audio/foundation/conditioner.h
D	include/engine/models/stable_audio/foundation/oobleck_autoencoder.h
D	include/engine/models/stable_audio/foundation/rf_dit.h
D	include/engine/models/stable_audio/foundation/session.h
M	include/engine/models/stable_audio/session.h
M	include/engine/models/stable_audio/t5gemma.h
A	include/engine/models/voxmel_tts/ar.h
A	include/engine/models/voxmel_tts/assets.h
A	include/engine/models/voxmel_tts/runtime.h
A	include/engine/models/voxmel_tts/session.h
A	model_specs/dettato.json
A	model_specs/ditto.json
M	model_specs/echo_tts.json
M	model_specs/fish_drama3.json
A	model_specs/fluid_speech.json
A	model_specs/foundation_1.json
M	model_specs/gigaam_asr.json
A	model_specs/gigaedge_tts.json
M	model_specs/gradium_phonon.json
A	model_specs/kale_tts.json
M	model_specs/kitten_tts.json
M	model_specs/kokoro_tts.json
A	model_specs/nemo_conformer_ctc.json
M	model_specs/pocket_tts.json
M	model_specs/qwen3_asr.json
M	model_specs/qwen3_forced_aligner.json
M	model_specs/qwen3_tts.json
A	model_specs/reverb.json
M	model_specs/stable_audio.json
A	model_specs/talkinghead.json
A	model_specs/voice_isolator.json
A	model_specs/voxmel_tts.json
M	src/community_models/auk/audio_conditioning.cpp
M	src/community_models/auk/session.cpp
A	src/community_models/dettato/THIRD_PARTY_NOTICES.md
A	src/community_models/dettato/assets.cpp
A	src/community_models/dettato/drums.cpp
A	src/community_models/dettato/frontend.cpp
A	src/community_models/dettato/grouper.cpp
A	src/community_models/dettato/gru.cpp
A	src/community_models/dettato/note_repair.cpp
A	src/community_models/dettato/pipeline.cpp
A	src/community_models/dettato/session.cpp
A	src/community_models/dettato/transcriber.cpp
A	src/community_models/ditto/ane/renderer.h
A	src/community_models/ditto/ane/renderer.mm
A	src/community_models/ditto/ane/warp.metal
A	src/community_models/ditto/assets.cpp
A	src/community_models/ditto/lmdm.cpp
A	src/community_models/ditto/pipeline.cpp
A	src/community_models/ditto/portrait.cpp
A	src/community_models/ditto/session.cpp
M	src/community_models/echo_tts/dit.cpp
M	src/community_models/echo_tts/session.cpp
M	src/community_models/edda_asr/session.cpp
M	src/community_models/fish_drama3/backbone.cpp
A	src/community_models/fish_drama3/cache_key.cpp
A	src/community_models/fish_drama3/cache_key.h
M	src/community_models/fish_drama3/generator.cpp
M	src/community_models/fish_drama3/loader.cpp
A	src/community_models/fish_drama3/prefill_cache.h
A	src/community_models/fish_drama3/prefill_snapshot.h
M	src/community_models/fish_drama3/prompt.cpp
M	src/community_models/fish_drama3/reference_cache.cpp
A	src/community_models/fish_drama3/sha256.h
M	src/community_models/fish_drama3/tower.cpp
A	src/community_models/gigaedge_tts/THIRD_PARTY_NOTICES.md
A	src/community_models/gigaedge_tts/acoustic.cpp
A	src/community_models/gigaedge_tts/assets.cpp
A	src/community_models/gigaedge_tts/frontend.cpp
A	src/community_models/gigaedge_tts/sdk/acoustic/prosody.cpp
A	src/community_models/gigaedge_tts/sdk/acoustic/question_rules.cpp
A	src/community_models/gigaedge_tts/sdk/acoustic/voice_config.cpp
A	src/community_models/gigaedge_tts/sdk/acoustic/wordpiece.cpp
A	src/community_models/gigaedge_tts/sdk/shim.cpp
A	src/community_models/gigaedge_tts/sdk/text/agreement.cpp
A	src/community_models/gigaedge_tts/sdk/text/english.cpp
A	src/community_models/gigaedge_tts/sdk/text/foreign.cpp
A	src/community_models/gigaedge_tts/sdk/text/homograph_classifier.cpp
A	src/community_models/gigaedge_tts/sdk/text/homograph_model.cpp
A	src/community_models/gigaedge_tts/sdk/text/homographs.cpp
A	src/community_models/gigaedge_tts/sdk/text/latin.cpp
A	src/community_models/gigaedge_tts/sdk/text/lexicon.cpp
A	src/community_models/gigaedge_tts/sdk/text/marked.cpp
A	src/community_models/gigaedge_tts/sdk/text/morph_dict.cpp
A	src/community_models/gigaedge_tts/sdk/text/normalizer.cpp
A	src/community_models/gigaedge_tts/sdk/text/normalizer_dates.cpp
A	src/community_models/gigaedge_tts/sdk/text/normalizer_numbers.cpp
A	src/community_models/gigaedge_tts/sdk/text/normalizer_units.cpp
A	src/community_models/gigaedge_tts/sdk/text/numerals.cpp
A	src/community_models/gigaedge_tts/sdk/text/sentence_splitter.cpp
A	src/community_models/gigaedge_tts/sdk/text/stress.cpp
A	src/community_models/gigaedge_tts/sdk/text/stress_dict.cpp
A	src/community_models/gigaedge_tts/sdk/text/stress_model.cpp
A	src/community_models/gigaedge_tts/sdk/text/text_model.cpp
A	src/community_models/gigaedge_tts/session.cpp
A	src/community_models/gigaedge_tts/text_models.cpp
A	src/community_models/kale_tts/assets.cpp
A	src/community_models/kale_tts/ettin_tokenizer.cpp
A	src/community_models/kale_tts/frontend.cpp
A	src/community_models/kale_tts/runtime.cpp
A	src/community_models/kale_tts/session.cpp
A	src/community_models/kale_tts/source_filter.cpp
M	src/community_models/kitten_tts/assets.cpp
M	src/community_models/kitten_tts/decoder.cpp
M	src/community_models/kitten_tts/frontend.cpp
M	src/community_models/kitten_tts/plbert.cpp
M	src/community_models/kitten_tts/predictor.cpp
M	src/community_models/kitten_tts/session.cpp
M	src/community_models/kroko_asr/session.cpp
M	src/community_models/latentsync/face.cpp
M	src/community_models/latentsync/session.cpp
M	src/community_models/lfm2_audio/chat.cpp
M	src/community_models/lfm2_audio/session.cpp
M	src/community_models/lfm2_audio/tokenizer.cpp
M	src/community_models/lfm3_audio/prompt.cpp
M	src/community_models/lfm3_audio/session.cpp
M	src/community_models/liveavatar/pipeline.cpp
M	src/community_models/liveavatar/pipeline_internal.h
M	src/community_models/liveavatar/pipeline_liveavatar.cpp
M	src/community_models/liveavatar/pipeline_offline.cpp
M	src/community_models/liveavatar/pipeline_state.cpp
M	src/community_models/liveavatar/pipeline_vae.cpp
M	src/community_models/liveavatar/session.cpp
M	src/community_models/minimax_h3/pipeline.cpp
M	src/community_models/minimax_h3/session.cpp
M	src/community_models/minimax_h3/video_vae_decoder.cpp
A	src/community_models/nemo_conformer_ctc/assets.cpp
A	src/community_models/nemo_conformer_ctc/frontend.cpp
A	src/community_models/nemo_conformer_ctc/runtime.cpp
A	src/community_models/nemo_conformer_ctc/session.cpp
M	src/community_models/parakeet_tdt/assets.cpp
M	src/community_models/parakeet_tdt/encoder.cpp
A	src/community_models/parakeet_tdt/frame_cleaner.cpp
M	src/community_models/parakeet_tdt/routing.cpp
M	src/community_models/parakeet_tdt/session.cpp
M	src/community_models/parakeet_tdt/weights.cpp
A	src/community_models/reverb/frontend.cpp
A	src/community_models/reverb/generator.cpp
A	src/community_models/reverb/session.cpp
M	src/community_models/sanotts/frontend.cpp
M	src/community_models/sanotts/neon_decoder.cpp
A	src/community_models/sanotts/neon_istft.cpp
M	src/community_models/sanotts/runtime.cpp
M	src/community_models/sanotts/session.cpp
M	src/community_models/sense_asr/session.cpp
A	src/community_models/talkinghead/THIRD_PARTY_NOTICES.md
A	src/community_models/talkinghead/ane/renderer.h
A	src/community_models/talkinghead/ane/renderer.mm
A	src/community_models/talkinghead/ane/warp.metal
A	src/community_models/talkinghead/assets.cpp
A	src/community_models/talkinghead/audio_encoder.cpp
A	src/community_models/talkinghead/gestures.cpp
A	src/community_models/talkinghead/lmdm.cpp
A	src/community_models/talkinghead/motion_extractor.cpp
A	src/community_models/talkinghead/pipeline.cpp
A	src/community_models/talkinghead/portrait.cpp
A	src/community_models/talkinghead/session.cpp
M	src/community_models/tiny_voca/dizione/README.md
M	src/community_models/tiny_voca/dizione/unicode.cpp
M	src/community_models/tiny_voca/source_filter.cpp
M	src/community_models/vibeasr/assets.cpp
A	src/community_models/voice_isolator/assets.cpp
A	src/community_models/voice_isolator/attention_window.cpp
A	src/community_models/voice_isolator/config.cpp
A	src/community_models/voice_isolator/network.cpp
A	src/community_models/voice_isolator/runtime.cpp
A	src/community_models/voice_isolator/session.cpp
A	src/community_models/voice_isolator/spectral.cpp
M	src/community_models/voxcpm1/generator.cpp
M	src/community_models/voxcpm1/minicpm.cpp
M	src/community_models/voxcpm1/session.cpp
M	src/community_models/zipvoice/emilia_tokenizer.cpp
M	src/community_models/zonos2/session.cpp
M	src/community_models/zonos3/session.cpp
M	src/models/audio_flamingo/frontend.cpp
M	src/models/chatterbox/components/t3_runtime.h
M	src/models/chatterbox/s3_tokenizer_impl.cpp
M	src/models/chatterbox/text_tokenizer.cpp
M	src/models/controlfoley/conditioning.cpp
M	src/models/controlfoley/video_processing.cpp
M	src/models/crisperwhisper/session.cpp
M	src/models/fish_audio/ar.cpp
A	src/models/fish_audio/cuda_fast_sampler.cu
A	src/models/fish_audio/cuda_hip_compat.h
M	src/models/fish_audio/hip_fast_sampler.cu
M	src/models/fish_audio/hip_fast_sampler.h
A	src/models/foundation_1/assets.cpp
A	src/models/foundation_1/pipeline.cpp
A	src/models/foundation_1/session.cpp
M	src/models/gigaam_asr/assets.cpp
M	src/models/gigaam_asr/runtime.cpp
M	src/models/gigaam_asr/session.cpp
M	src/models/gigaam_asr/weights.cpp
A	src/models/gigaam_asr/zapformer.cpp
M	src/models/higgs_audio_tts/codec.cpp
M	src/models/hviske_asr_v6/session.cpp
M	src/models/irodori_tts/assets.cpp
M	src/models/irodori_tts/session.cpp
M	src/models/irodori_tts/tokenizer_text.cpp
M	src/models/kokoro_tts/assets.cpp
M	src/models/kokoro_tts/decoder.cpp
M	src/models/kokoro_tts/frontend.cpp
M	src/models/kokoro_tts/plbert.cpp
M	src/models/kokoro_tts/predictor.cpp
M	src/models/kokoro_tts/session.cpp
M	src/models/meanvc2/audio_pipeline.cpp
M	src/models/moonshine_asr/session.cpp
M	src/models/moss_transcribe_diarize/runtime.cpp
M	src/models/mulacover/frontend.cpp
M	src/models/omnivoice/assets.cpp
M	src/models/omnivoice/audio_tokenizer.cpp
M	src/models/omnivoice/rknn_zeroop/ovz_engine.cpp
M	src/models/omnivoice/rknn_zeroop/ovz_engine.h
M	src/models/owsm/session.cpp
M	src/models/owsm_ctc/session.cpp
M	src/models/personaplex/session.cpp
M	src/models/pocket_tts/assets.cpp
M	src/models/pocket_tts/gradium_phonon.cpp
M	src/models/pocket_tts/session.cpp
M	src/models/pocket_tts/text_conditioner.cpp
M	src/models/pocket_tts_small/conditioning.cpp
M	src/models/pocket_tts_small/session.cpp
M	src/models/qwen3_asr/postprocess.cpp
M	src/models/qwen3_asr/session.cpp
A	src/models/qwen3_forced_aligner/nagisa_segmenter.cpp
M	src/models/qwen3_forced_aligner/processor.cpp
M	src/models/qwen3_forced_aligner/session.cpp
M	src/models/rosvot/session.cpp
M	src/models/sam_audio/frontend.cpp
M	src/models/sam_audio/session.cpp
M	src/models/sam_audio/vision.cpp
M	src/models/samsone/runtime.cpp
M	src/models/seed_vc/audio_features.cpp
M	src/models/silero_vad/runtime.cpp
M	src/models/silero_vad/session.cpp
M	src/models/soulx_flashhead/pipeline.cpp
M	src/models/soulx_flashhead/portrait.cpp
M	src/models/soulx_flashhead/session.cpp
M	src/models/soulx_flashhead/vae.cpp
M	src/models/soulx_flashhead/wan_vae.h
M	src/models/soulx_singer/runtime.cpp
M	src/models/stable_audio/assets.cpp
M	src/models/stable_audio/conditioner_runtime.cpp
D	src/models/stable_audio/foundation/conditioner.cpp
D	src/models/stable_audio/foundation/oobleck_autoencoder.cpp
D	src/models/stable_audio/foundation/rf_dit.cpp
D	src/models/stable_audio/foundation/session.cpp
M	src/models/stable_audio/loader.cpp
M	src/models/stable_audio/rf_dit.cpp
M	src/models/stable_audio/same_autoencoder.cpp
M	src/models/stable_audio/session.cpp
M	src/models/stable_audio/t5gemma.cpp
M	src/models/supertonic/tokenizer_text.cpp
M	src/models/tone_color_vc/runtime.cpp
M	src/models/vibevoice/session.cpp
M	src/models/vibevoice_asr/session.cpp
M	src/models/voxcpm2/session.cpp
A	src/models/voxmel_tts/ar.cpp
A	src/models/voxmel_tts/assets.cpp
A	src/models/voxmel_tts/runtime.cpp
A	src/models/voxmel_tts/session.cpp
```

## Dependencies (29)

```text
M	.gitmodules
M	external/ggml/include/ggml.h
M	external/ggml/src/ggml-cpu/ggml-cpu.c
M	external/ggml/src/ggml-cpu/ops.cpp
M	external/ggml/src/ggml-cpu/ops.h
M	external/ggml/src/ggml-cpu/vec.h
A	external/ggml/src/ggml-cuda/affine.cu
A	external/ggml/src/ggml-cuda/affine.cuh
M	external/ggml/src/ggml-cuda/conv2d-dw.cu
M	external/ggml/src/ggml-cuda/conv2d-dw.cuh
M	external/ggml/src/ggml-cuda/cpy.cu
M	external/ggml/src/ggml-cuda/ggml-cuda.cu
A	external/ggml/src/ggml-cuda/gru-scan.cu
A	external/ggml/src/ggml-cuda/gru-scan.cuh
M	external/ggml/src/ggml-impl.h
M	external/ggml/src/ggml-metal/ggml-metal-device.cpp
M	external/ggml/src/ggml-metal/ggml-metal-device.h
M	external/ggml/src/ggml-metal/ggml-metal-device.m
M	external/ggml/src/ggml-metal/ggml-metal-ops.cpp
M	external/ggml/src/ggml-metal/ggml-metal.metal
M	external/ggml/src/ggml-webgpu/ggml-webgpu-shader-lib.hpp
M	external/ggml/src/ggml-webgpu/ggml-webgpu.cpp
A	external/ggml/src/ggml-webgpu/wgsl-shaders/conv_transpose_2d.wgsl
M	external/ggml/src/ggml-webgpu/wgsl-shaders/mul_mat_decls.tmpl
A	external/ggml/src/ggml-webgpu/wgsl-shaders/pool_2d.wgsl
M	external/ggml/src/ggml.c
M	external/ggml/tests/test-backend-ops.cpp
A	external/ggml/tests/test-metal-conv-implicit-f16.cpp
A	external/ggml/tests/test-metal-conv-pack-input-f16.cpp
```

## Tests (472)

```text
D	tests/ace_step/ace_step_graph_memory_cuda.json
D	tests/ace_step/ace_step_graph_memory_standalone.json
D	tests/ace_step/ace_step_graph_memory_vulkan.json
D	tests/ace_step/ace_step_memory_validate.cpp
D	tests/ace_step/ace_step_python_warm_bench.py
D	tests/ace_step/ace_step_warm_bench.cpp
D	tests/ace_step/ace_step_warm_bench_cases.json
D	tests/ace_step/ace_step_xl_vulkan.json
D	tests/ace_step/assets/complete_source_demucs_8s.wav
D	tests/ace_step/assets/complete_source_demucs_8s_48k.wav
D	tests/ace_step/run_base_cfg_warmbench.sh
D	tests/audio/stft_bench.cpp
M	tests/audio/stft_parity_dump.cpp
M	tests/audio/stft_torch_parity.py
R100	tools/community_models/audio8_asr/audio8_asr_reference.py	tests/audio8_asr/audio8_asr_reference.py
R100	tools/community_models/audio8_asr/audio8_asr_stages.py	tests/audio8_asr/audio8_asr_stages.py
M	tests/audio8_asr/test_audio8_asr_golden_transcription.cpp
M	tests/bs_roformer/README.md
M	tests/canary_asr/cli_cases.json
M	tests/capi/model_test.c
M	tests/capi/parity.py
D	tests/chatterbox/chatterbox_python_warm_bench.py
D	tests/chatterbox/chatterbox_warm_bench.cpp
D	tests/chatterbox/chatterbox_warm_bench_cases.txt
D	tests/citrinet_asr/citrinet_asr_python_warm_bench.py
D	tests/citrinet_asr/citrinet_asr_warm_bench.cpp
A	tests/codecs/README.md
A	tests/codecs/encoder_lifecycle.cpp
A	tests/codecs/lifecycle.h
A	tests/cohere_asr/README.md
M	tests/cohere_asr/cases.json
M	tests/cohere_asr/chunk_cases.json
M	tests/cohere_asr/cli_cases.json
D	tests/community_models/fish_drama3/reference_cache_test.cpp
D	tests/community_models/tiny_voca/synth_probe.cpp
M	tests/confucius4_r2t2/README.md
M	tests/confucius4_r2t2/make_golden.py
D	tests/confucius4_tts/confucius4_tts_python_warm_bench.py
D	tests/confucius4_tts/confucius4_tts_warm_bench.cpp
D	tests/confucius4_tts/confucius4_tts_warm_bench_cases.json
D	tests/controlfoley/controlfoley_python_warm_bench.py
D	tests/controlfoley/controlfoley_warm_bench.cpp
D	tests/controlfoley/controlfoley_warm_bench_cases.json
D	tests/core/audio_task_warm_bench.h
D	tests/core/model_load_bench.cpp
A	tests/dettato/components.cpp
A	tests/dettato/gru_test.cpp
A	tests/ditto/LICENSE
A	tests/ditto/NOTICE
A	tests/ditto/components.cpp
A	tests/ditto/reference.py
A	tests/ditto/session_test.cpp
D	tests/dramabox/dramabox_python_warm_bench.py
D	tests/dramabox/dramabox_warm_bench.cpp
D	tests/dramabox/dramabox_warm_bench_cases.json
D	tests/ecapa_tdnn_spk/ecapa_tdnn_spk_python_warm_bench.py
D	tests/ecapa_tdnn_spk/ecapa_tdnn_spk_warm_bench.cpp
M	tests/echo_tts/echo_tts_dit_parity.cpp
R100	tools/community_models/echo_tts/echo_tts_pack_reference.py	tests/echo_tts/echo_tts_pack_reference.py
R100	tools/community_models/echo_tts/echo_tts_reference.py	tests/echo_tts/echo_tts_reference.py
D	tests/echo_tts/echo_tts_warm_bench_cases.json
A	tests/f5_tts/README.md
M	tests/f5_tts/f5_cfg_parity_main.cpp
D	tests/f5_tts/f5_e2e_main.cpp
M	tests/f5_tts/f5_parity_main.cpp
M	tests/f5_tts/f5_tokenizer_main.cpp
A	tests/f5_tts/reference.py
A	tests/fish_audio/README.md
A	tests/fish_audio/fish_codes_compare.py
A	tests/fish_audio/fish_codes_parity_probe.cpp
A	tests/fish_audio/nsys_step_breakdown.py
R075	tests/community_models/fish_drama3/README.md	tests/fish_drama3/README.md
R090	tests/community_models/fish_drama3/backbone_allocation_test.cpp	tests/fish_drama3/backbone_allocation_test.cpp
R100	tests/community_models/fish_drama3/benchmark.py	tests/fish_drama3/benchmark.py
R100	tests/community_models/fish_drama3/codec_source_test.cpp	tests/fish_drama3/codec_source_test.cpp
R100	tests/community_models/fish_drama3/expert_quantization_test.cpp	tests/fish_drama3/expert_quantization_test.cpp
R100	tests/community_models/fish_drama3/offload_regression_cases.json	tests/fish_drama3/offload_regression_cases.json
A	tests/fish_drama3/prompt_cache_probe.py
A	tests/fish_drama3/reference_cache_test.cpp
R099	tests/community_models/fish_drama3/sampler_test.cpp	tests/fish_drama3/sampler_test.cpp
R100	tests/community_models/fish_drama3/server_smoke.py	tests/fish_drama3/server_smoke.py
R086	tests/community_models/fish_drama3/tokenizer_test.cpp	tests/fish_drama3/tokenizer_test.cpp
R100	tests/community_models/fish_drama3/tokenizer_vectors.json	tests/fish_drama3/tokenizer_vectors.json
R100	tests/community_models/fish_drama3/tokenizer_vectors.py	tests/fish_drama3/tokenizer_vectors.py
M	tests/fixtures/native_model_manager_server.py
A	tests/foundation_1/reference.py
D	tests/fun_asr_nano/fun_asr_nano_warm_bench.cpp
A	tests/gigaam_asr/README.md
D	tests/gigaam_asr/convert_gguf.py
M	tests/gigaam_asr/path_cases.json
M	tests/gigaam_asr/prepare_inputs.py
M	tests/gigaam_asr/python_reference.py
A	tests/gigaam_asr/test_multilingual_v2_session.cpp
A	tests/gigaam_asr/test_streaming_session.cpp
A	tests/gigaedge_tts/acoustic_parity_probe.cpp
A	tests/gigaedge_tts/frontend_probe.cpp
D	tests/glm_tts/glm_tts_warm_bench.cpp
D	tests/glm_tts/reference_warm_bench.py
D	tests/glm_tts/warm_bench_requests.json
D	tests/granite5asr/granite5asr_warm_bench.cpp
M	tests/granite_speech5/test_granite_speech5_b1_units.cpp
M	tests/granite_speech5/test_granite_speech5_c2_units.cpp
M	tests/granite_speech5/test_granite_speech5_d_units.cpp
D	tests/heartmula/heartmula_python_warm_bench.py
D	tests/heartmula/heartmula_warm_bench.cpp
D	tests/heartmula/heartmula_warm_bench_cases.json
D	tests/higgs_audio_stt/higgs_audio_stt_python_warm_bench.py
D	tests/higgs_audio_stt/higgs_audio_stt_warm_bench.cpp
D	tests/higgs_audio_stt/higgs_audio_stt_warm_bench_cases.json
M	tests/higgs_audio_tts/README.md
D	tests/higgs_audio_tts/compare_warmbench_results.py
D	tests/higgs_audio_tts/higgs_audio_tts_cuda_bench_cases.json
D	tests/higgs_audio_tts/higgs_audio_tts_cuda_cache_transition_cases.json
D	tests/higgs_audio_tts/higgs_audio_tts_cuda_mixed_cases.json
D	tests/higgs_audio_tts/higgs_audio_tts_cuda_perf_cases.json
D	tests/higgs_audio_tts/higgs_audio_tts_python_warm_bench.py
D	tests/higgs_audio_tts/higgs_audio_tts_sampler_logits.bin
D	tests/higgs_audio_tts/higgs_audio_tts_warm_bench.cpp
D	tests/higgs_audio_tts/higgs_audio_tts_warm_bench_cases.json
D	tests/higgs_audio_tts/run_cuda_performance.ps1
D	tests/hviske_asr/hviske_asr_python_warm_bench.py
D	tests/hviske_asr/hviske_asr_warm_bench.cpp
D	tests/hviske_asr/hviske_asr_warm_bench_cases.json
D	tests/index_tts2/index_tts2_5_warm_bench_cases.json
D	tests/index_tts2/index_tts2_python_warm_bench.py
D	tests/index_tts2/index_tts2_warm_bench.cpp
D	tests/index_tts2/index_tts2_warm_bench_cases.json
D	tests/irodori_tts/irodori_tts_python_warm_bench.py
D	tests/irodori_tts/irodori_tts_warm_bench.cpp
D	tests/irodori_tts/irodori_tts_warm_bench_cases.json
A	tests/irodori_tts/test_text_tokenizer.cpp
A	tests/kitten_tts/reference_tts2_mini.py
A	tests/kitten_tts/test_tts2_mini_parity.cpp
M	tests/kitten_tts2/README.md
M	tests/kitten_tts2/check_updated_weights.py
M	tests/kitten_tts2/test_preparation.py
M	tests/kitten_tts2/test_updated_weights.py
M	tests/kokoro_tts/MULTILINGUAL_GGUF.md
D	tests/kokoro_tts/kokoro_tts_python_warm_bench.py
D	tests/kokoro_tts/kokoro_tts_warm_bench.cpp
D	tests/kokoro_tts/kokoro_tts_warm_bench_cases.txt
M	tests/kroko_asr/kroko_multilingual_matrix.py
A	tests/kugelaudio/README.md
M	tests/kugelaudio/reference_encoder.py
M	tests/kugelaudio/test_conversion.py
M	tests/latentsync/component_parity.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_asr_inputs_test.cpp	tests/lfm2_audio/lfm2_audio_asr_inputs_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_assets_test.cpp	tests/lfm2_audio/lfm2_audio_assets_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_backbone_test.cpp	tests/lfm2_audio/lfm2_audio_backbone_test.cpp
R097	tests/community_models/lfm2_audio/lfm2_audio_chat_test.cpp	tests/lfm2_audio/lfm2_audio_chat_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_cuda_test.cpp	tests/lfm2_audio/lfm2_audio_cuda_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_encoder_test.cpp	tests/lfm2_audio/lfm2_audio_encoder_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_features_test.cpp	tests/lfm2_audio/lfm2_audio_features_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_session_test.cpp	tests/lfm2_audio/lfm2_audio_session_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_test_package.h	tests/lfm2_audio/lfm2_audio_test_package.h
R100	tests/community_models/lfm2_audio/lfm2_audio_tokenizer_test.cpp	tests/lfm2_audio/lfm2_audio_tokenizer_test.cpp
R100	tests/community_models/lfm2_audio/lfm2_audio_tts_test.cpp	tests/lfm2_audio/lfm2_audio_tts_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_assets_test.cpp	tests/lfm3_audio/lfm3_audio_assets_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_backbone_test.cpp	tests/lfm3_audio/lfm3_audio_backbone_test.cpp
R098	tests/community_models/lfm3_audio/lfm3_audio_blocks_test.cpp	tests/lfm3_audio/lfm3_audio_blocks_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_chat_test.cpp	tests/lfm3_audio/lfm3_audio_chat_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_codec_test.cpp	tests/lfm3_audio/lfm3_audio_codec_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_depth_test.cpp	tests/lfm3_audio/lfm3_audio_depth_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_encoder_test.cpp	tests/lfm3_audio/lfm3_audio_encoder_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_features_test.cpp	tests/lfm3_audio/lfm3_audio_features_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_generator_test.cpp	tests/lfm3_audio/lfm3_audio_generator_test.cpp
M	tests/lfm3_audio/lfm3_audio_model_test.h
R100	tests/community_models/lfm3_audio/lfm3_audio_prompt_test.cpp	tests/lfm3_audio/lfm3_audio_prompt_test.cpp
R098	tests/community_models/lfm3_audio/lfm3_audio_reference.h	tests/lfm3_audio/lfm3_audio_reference.h
R100	tests/community_models/lfm3_audio/lfm3_audio_sampling_test.cpp	tests/lfm3_audio/lfm3_audio_sampling_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_session_test.cpp	tests/lfm3_audio/lfm3_audio_session_test.cpp
R100	tests/community_models/lfm3_audio/lfm3_audio_test_package.h	tests/lfm3_audio/lfm3_audio_test_package.h
R100	tests/community_models/lfm3_audio/lfm3_audio_test_tokenizer.h	tests/lfm3_audio/lfm3_audio_test_tokenizer.h
R100	tests/community_models/lfm3_audio/lfm3_audio_tokenizer_test.cpp	tests/lfm3_audio/lfm3_audio_tokenizer_test.cpp
R100	tools/community_models/lfm3_audio/make_fixtures.py	tests/lfm3_audio/make_fixtures.py
M	tests/magenta_realtime_2/README.md
M	tests/magenta_realtime_2/greedy_parity.cpp
D	tests/magpie_tts/magpie_tts_python_warm_bench.py
D	tests/magpie_tts/magpie_tts_warm_bench_cases.json
D	tests/marblenet_vad/marblenet_vad_python_warm_bench.py
D	tests/marblenet_vad/marblenet_vad_warm_bench.cpp
D	tests/meanvc2/meanvc2_python_warm_bench.py
D	tests/meanvc2/meanvc2_warm_bench_cases.json
D	tests/midashenglm_gen/midashenglm_gen_python_warm_bench.py
D	tests/midashenglm_gen/midashenglm_gen_warm_bench_cases.json
M	tests/ming3_audio/README.md
M	tests/ming3_audio/cli_audio_lifecycle_cases.json
M	tests/ming3_audio/cli_context_lifecycle_cases.json
M	tests/ming3_audio/cli_long_tts_cases.json
M	tests/ming3_audio/cli_official_cases.json
M	tests/ming3_audio/cli_reference_cases.json
M	tests/ming3_audio/cli_vulkan_cases.json
M	tests/ming3_tts/cli_backend_cases.json
M	tests/ming3_tts/cli_lifecycle_cases.json
M	tests/ming3_tts/cli_reference_cases.json
D	tests/minimax_music3/minimax_music3_python_warm_bench.py
M	tests/minimax_music3/test_repack_lm_head_gguf.py
D	tests/miocodec/miocodec_python_warm_bench.py
D	tests/miocodec/miocodec_warm_bench.cpp
D	tests/miocodec/miocodec_warm_bench_cases.json
M	tests/mira_tts/CPU_VULKAN_OPTIMIZATION.md
M	tests/mira_tts/LOCAL_HEAD_VALIDATION.md
M	tests/mira_tts/README.md
M	tests/mira_tts/VALIDATION.md
R100	tools/community_models/compare_mira_tts_outputs.py	tests/mira_tts/compare_mira_tts_outputs.py
M	tests/mira_tts/compare_optimization.py
R100	tools/community_models/mira_tts_reference_smoke.py	tests/mira_tts/mira_tts_reference_smoke.py
D	tests/mira_tts/mira_tts_warm_bench.cpp
D	tests/mira_tts/offline_requests.json
D	tests/mira_tts/streaming_requests.json
D	tests/mira_tts/validate_bench.py
D	tests/mms_forced_aligner/mms_forced_aligner_python_warm_bench.py
D	tests/mms_forced_aligner/mms_forced_aligner_warm_bench.cpp
D	tests/mms_forced_aligner/mms_forced_aligner_warm_bench_cases.json
M	tests/moss_transcribe_diarize/README.md
A	tests/moss_tts_local/README.md
M	tests/moss_tts_local/codec_decode_parity.cpp
M	tests/moss_tts_local/codec_encode_parity.cpp
A	tests/moss_tts_local/moss_tts_local_codec_parity.py
D	tests/moss_tts_local/moss_tts_local_python_warm_bench.py
R099	tools/community_models/moss_tts_local/moss_tts_local_reference.py	tests/moss_tts_local/moss_tts_local_reference.py
R099	tools/community_models/moss_tts_local/moss_tts_local_report.py	tests/moss_tts_local/moss_tts_local_report.py
D	tests/moss_tts_local/moss_tts_local_smoke.cpp
D	tests/moss_tts_local/moss_tts_local_warm_bench.cpp
D	tests/moss_tts_local/moss_tts_local_warm_bench_cases.json
A	tests/moss_tts_local/prompt_probe.cpp
D	tests/moss_tts_nano/moss_tts_nano_python_warm_bench.py
D	tests/moss_tts_nano/moss_tts_nano_warm_bench.cpp
D	tests/moss_tts_nano/moss_tts_nano_warm_bench_cases.json
M	tests/moss_tts_v15/reference/dump_clone_fixture.py
M	tests/moss_tts_v15/reference/dump_fixtures.py
M	tests/moss_ttsd/reference/dump_prompt_fixtures.py
M	tests/moss_ttsd/reference/dump_real_clone_fixture.py
A	tests/moss_voicegen/README.md
M	tests/moss_voicegen/generation_parity.cpp
R095	tools/community_models/moss_voicegen/moss_voicegen_reference_codec.py	tests/moss_voicegen/moss_voicegen_reference_codec.py
R096	tools/community_models/moss_voicegen/moss_voicegen_reference_generation.py	tests/moss_voicegen/moss_voicegen_reference_generation.py
R096	tools/community_models/moss_voicegen/moss_voicegen_reference_hidden.py	tests/moss_voicegen/moss_voicegen_reference_hidden.py
R097	tools/community_models/moss_voicegen/moss_voicegen_reference_lengths.py	tests/moss_voicegen/moss_voicegen_reference_lengths.py
R097	tools/community_models/moss_voicegen/moss_voicegen_reference_prompt.py	tests/moss_voicegen/moss_voicegen_reference_prompt.py
R069	tools/community_models/moss_voicegen/moss_voicegen_session_soak.py	tests/moss_voicegen/moss_voicegen_session_soak.py
M	tests/moss_voicegen/reference/moss_v1_encode_ref.py
D	tests/moss_voicegen/voicegen_smoke.cpp
M	tests/mossformer2/README.md
M	tests/muscriptor/README.md
D	tests/muscriptor/muscriptor_python_warm_bench.py
D	tests/muscriptor/muscriptor_warm_bench.cpp
D	tests/muscriptor/muscriptor_warm_bench_cases.json
A	tests/nemo_conformer_ctc/test_nemo_conformer_ctc.cpp
D	tests/nemotron_asr/nemotron_asr_python_warm_bench.py
D	tests/nemotron_asr/nemotron_asr_warm_bench.cpp
D	tests/nemotron_asr/nemotron_asr_warm_bench_cases.json
R100	tests/community_models/nemotron_transcribe/alignment_safety_test.cpp	tests/nemotron_transcribe/alignment_safety_test.cpp
R100	tests/community_models/nemotron_transcribe/decoder_padding_test.cpp	tests/nemotron_transcribe/decoder_padding_test.cpp
R100	tests/community_models/nemotron_transcribe/decoder_safety_test.cpp	tests/nemotron_transcribe/decoder_safety_test.cpp
R100	tests/community_models/nemotron_transcribe/encoder_bounds_test.cpp	tests/nemotron_transcribe/encoder_bounds_test.cpp
R100	tests/community_models/nemotron_transcribe/policy_test.cpp	tests/nemotron_transcribe/policy_test.cpp
R098	tests/community_models/nemotron_transcribe/test_package.py	tests/nemotron_transcribe/test_package.py
R099	tests/community_models/nemotron_transcribe/test_quantize.py	tests/nemotron_transcribe/test_quantize.py
A	tests/neutts/codec_lifecycle.cpp
D	tests/neutts/neutts_2e_python_warm_bench.py
D	tests/neutts/neutts_2e_warm_bench_cases.json
D	tests/neutts/neutts_warm_bench.cpp
M	tests/omnivoice/README.md
D	tests/omnivoice/assets/clone_batch_prompts.txt
D	tests/omnivoice/assets/ref_audio_01.wav
D	tests/omnivoice/assets/ref_audio_02.wav
D	tests/omnivoice/assets/ref_text_01.txt
D	tests/omnivoice/assets/ref_text_02.txt
M	tests/omnivoice/batch_parity_test.cpp
D	tests/omnivoice/omnivoice_batch_test.cpp
D	tests/omnivoice/omnivoice_python_warm_bench.py
D	tests/omnivoice/omnivoice_warm_bench.cpp
D	tests/omnivoice/omnivoice_warm_bench_cases.json
M	tests/omnivoice/python_cpp_simple/README.md
R090	tests/omnivoice/python_cpp_simple/test_python.py	tests/omnivoice/python_cpp_simple/client.py
M	tests/omnivoice/python_cpp_simple/run_cpp.sh
M	tests/omnivoice/python_cpp_simple/server.json
M	tests/omnivoice/run_clone_batch_benchmark.sh
M	tests/omnivoice/run_clone_benchmark.sh
M	tests/open_wake_word/reference.py
R097	tools/community_models/outetts/outetts_reference.py	tests/outetts/outetts_reference.py
D	tests/outetts/outetts_warm_bench.cpp
D	tests/outetts/warm_bench_requests.json
A	tests/parakeet_tdt/README.md
D	tests/parakeet_tdt/assets/2086-149220-0033.wav
D	tests/parakeet_tdt/assets/README.md
M	tests/parakeet_tdt/bark3_plus_reference.py
M	tests/parakeet_tdt/bark3_standard_reference.py
M	tests/parakeet_tdt/bench/README.md
D	tests/parakeet_tdt/bench/ab.sh
D	tests/parakeet_tdt/bench/abt.sh
D	tests/parakeet_tdt/compare_bark3_streaming.py
M	tests/parakeet_tdt/multilingual/README.md
D	tests/parakeet_tdt/multilingual/compare_weight_types.py
D	tests/parakeet_tdt/multilingual/results/README.md
D	tests/parakeet_tdt/multilingual/results/fleurs_weight_types.json
D	tests/parakeet_tdt/parakeet_python_warm_bench.py
D	tests/parakeet_tdt/parakeet_vulkan_optimization.json
D	tests/parakeet_tdt/parakeet_warm_bench.cpp
M	tests/parakeet_tdt/parity/README.md
M	tests/parakeet_tdt/parity/dump_nemo_reference.py
A	tests/parakeet_tdt/parity/dump_transcript_reference.py
D	tests/parakeet_tdt/phonon2_validation.json
M	tests/parakeet_tdt/test_bark3_conversion.py
M	tests/parakeet_tdt/test_bark3_plus_conversion.py
M	tests/parakeet_tdt/test_bark3_standard_conversion.py
A	tests/parakeet_tdt/test_fluid_speech_conversion.py
M	tests/parakeet_tdt/test_golden_transcription.cpp
M	tests/parakeet_tdt/test_phonon2_conversion.py
M	tests/parakeet_tdt/test_streaming_transcription.cpp
M	tests/parakeet_tdt/test_variant_config.cpp
M	tests/parakeet_tdt/validate_bark3.py
M	tests/parakeet_tdt/validate_phonon2.py
D	tests/perf/model_perf.cpp
D	tests/perf/model_perf.py
D	tests/perf/model_perf_cases.json
D	tests/perf/model_perf_request_cases.json
D	tests/personaplex/personaplex_python_warm_bench.py
D	tests/personaplex/personaplex_warm_bench_cases.json
D	tests/pocket_tts/pocket_tts_python_warm_bench.py
D	tests/pocket_tts/pocket_tts_warm_bench.cpp
D	tests/pocket_tts/pocket_tts_warm_bench_cases.txt
A	tests/pocket_tts/test_text_chunking.cpp
A	tests/pocket_tts_small/test_text_chunking.cpp
D	tests/qwen3_asr/qwen3_asr_python_warm_bench.py
D	tests/qwen3_asr/qwen3_asr_warm_bench.cpp
D	tests/qwen3_asr/qwen3_asr_warm_bench_cases.json
A	tests/qwen3_forced_aligner/LICENSE.nagisa
A	tests/qwen3_forced_aligner/LICENSE.qwen-asr
D	tests/qwen3_forced_aligner/qwen3_forced_aligner_python_warm_bench.py
D	tests/qwen3_forced_aligner/qwen3_forced_aligner_warm_bench.cpp
D	tests/qwen3_forced_aligner/qwen3_forced_aligner_warm_bench_cases.json
D	tests/qwen3_tts/qwen3_tts_custom_voice_warm_bench_cases.txt
D	tests/qwen3_tts/qwen3_tts_python_warm_bench.py
D	tests/qwen3_tts/qwen3_tts_voice_design_warm_bench_cases.txt
D	tests/qwen3_tts/qwen3_tts_warm_bench.cpp
D	tests/qwen3_tts/qwen3_tts_warm_bench_cases.txt
M	tests/realtime_reuse/README.md
A	tests/reproducibility.md
M	tests/reuse/README.md
A	tests/reverb/README.md
A	tests/reverb/check_frontend.py
A	tests/reverb/check_parity.py
A	tests/reverb/check_quality.py
A	tests/reverb/frontend_probe.cpp
A	tests/reverb/test_rules.cpp
A	tests/reverb/validation.md
M	tests/rosvot/components.cpp
D	tests/seed_vc/seed_vc_python_warm_bench.py
D	tests/seed_vc/seed_vc_warm_bench.cpp
D	tests/seed_vc/seed_vc_warm_bench_cases.json
A	tests/silero_vad/reference_segments_test.cpp
A	tests/silero_vad/resample_test.cpp
D	tests/silero_vad/silero_vad_python_warm_bench.py
D	tests/silero_vad/silero_vad_warm_bench.cpp
R100	tools/community_models/soprano_tts/run_official.py	tests/soprano_tts/run_official.py
D	tests/soprano_tts/soprano_python_warm_bench.py
D	tests/soprano_tts/soprano_warm_bench.cpp
D	tests/soprano_tts/soprano_warm_bench_cases.txt
D	tests/sortformer_diar/sortformer_diar_python_warm_bench.py
D	tests/sortformer_diar/sortformer_diar_warm_bench.cpp
R100	tests/community_models/sortformer_diar/sortformer_v2_aosc_test.cpp	tests/sortformer_diar/sortformer_v2_aosc_test.cpp
R100	tests/community_models/sortformer_diar/sortformer_v2_schedule_test.cpp	tests/sortformer_diar/sortformer_v2_schedule_test.cpp
D	tests/stable_audio/stable_audio_python_warm_bench.py
D	tests/stable_audio/stable_audio_warm_bench.cpp
D	tests/stable_audio/stable_audio_warm_bench_cases.json
D	tests/supertonic/supertonic_python_warm_bench.py
D	tests/supertonic/supertonic_warm_bench.cpp
D	tests/supertonic/supertonic_warm_bench_cases.json
A	tests/talkinghead/components.cpp
A	tests/talkinghead/gestures.cpp
A	tests/talkinghead/reference.py
D	tests/test-omtd.cpp
A	tests/tiny_voca/README.md
R100	tests/community_models/tiny_voca/dizione_probe.cpp	tests/tiny_voca/dizione_probe.cpp
R097	tests/community_models/tiny_voca/language_test.py	tests/tiny_voca/language_test.py
R100	tests/community_models/tiny_voca/reference.py	tests/tiny_voca/reference.py
R055	tests/community_models/tiny_voca/reference_audio.py	tests/tiny_voca/reference_audio.py
A	tests/tiny_voca/synth_probe.cpp
R099	tests/community_models/tiny_voca/unit_test.cpp	tests/tiny_voca/unit_test.cpp
D	tests/titanet_spk/titanet_spk_python_warm_bench.py
D	tests/titanet_spk/titanet_spk_warm_bench.cpp
M	tests/unittests/assets/README.md
M	tests/unittests/assets/earshot_vad/upstream_reference.json
A	tests/unittests/test_ane_engine.cpp
M	tests/unittests/test_backend_device_resolution.cpp
A	tests/unittests/test_bundled_assets.cpp
A	tests/unittests/test_chat_session.cpp
A	tests/unittests/test_chatterbox_text_tokenizer.cpp
M	tests/unittests/test_cli_request_options.cpp
A	tests/unittests/test_conv1d_direct.cpp
M	tests/unittests/test_cuda_cudnn_conv3d.cpp
A	tests/unittests/test_disk_cache.cpp
M	tests/unittests/test_dit_runtime.cpp
M	tests/unittests/test_earshot_vad.cpp
M	tests/unittests/test_encoder_modules.cpp
M	tests/unittests/test_espeak_phonemizer.cpp
M	tests/unittests/test_gated_delta_net_module.cpp
M	tests/unittests/test_http_live_body.cpp
A	tests/unittests/test_kokoro_phoneme_rules.cpp
M	tests/unittests/test_midi_file.cpp
M	tests/unittests/test_parallel_http_ownership.cpp
A	tests/unittests/test_pocket_tts_text_prompt.cpp
M	tests/unittests/test_qwen3_forced_aligner_processor.cpp
M	tests/unittests/test_recipe.cpp
A	tests/unittests/test_request_seed_dispatch.cpp
M	tests/unittests/test_sanotts_frontend.cpp
M	tests/unittests/test_sanotts_neon_decoder.cpp
A	tests/unittests/test_sanotts_neon_istft.cpp
M	tests/unittests/test_server_config.cpp
M	tests/unittests/test_server_model_installer.cpp
M	tests/unittests/test_server_parallel_lifecycle.cpp
A	tests/unittests/test_server_pcm16_encode.cpp
M	tests/unittests/test_server_voice_preset.cpp
M	tests/unittests/test_streaming_asr_session.cpp
A	tests/unittests/test_streaming_linear_resampler.cpp
M	tests/unittests/test_subtitle_formatter.cpp
A	tests/unittests/test_t5_encoder_runtime.cpp
M	tests/unittests/test_text_normalization.cpp
M	tests/unittests/test_torch_random.cpp
M	tests/unittests/test_unicode_normalization.cpp
A	tests/unittests/test_video_processing.cpp
M	tests/unittests/test_wav_reader.cpp
M	tests/unittests/test_wav_reader_chunk_bounds.cpp
M	tests/unittests/test_wav_writer_formats.cpp
D	tests/vevo2/vevo2_python_warm_bench.py
D	tests/vevo2/vevo2_warm_bench.cpp
D	tests/vevo2/vevo2_warm_bench_cases.json
D	tests/vevo2/whisper_embedding_parity.cpp
M	tests/vibeasr/test_vibeasr_asr.cpp
M	tests/vibeasr/test_vibeasr_vae_encoder.cpp
D	tests/vibevoice/run_vibevoice_python_100min.py
D	tests/vibevoice/torch_bin_parity.cpp
D	tests/vibevoice/vibevoice_4speaker_longform_script.txt
D	tests/vibevoice/vibevoice_python_warm_bench.py
D	tests/vibevoice/vibevoice_warm_bench.cpp
D	tests/vibevoice/vibevoice_warm_bench_cases.json
D	tests/vibevoice_asr/vibevoice_asr_python_warm_bench.py
D	tests/vibevoice_asr/vibevoice_asr_warm_bench.cpp
D	tests/vibevoice_asr/vibevoice_asr_warm_bench_cases.json
A	tests/voice_isolator/README.md
A	tests/voice_isolator/cli_cases.json
A	tests/voice_isolator/make_fixtures.py
A	tests/voice_isolator/test_domain.cpp
A	tests/voice_isolator/test_reference.cpp
D	tests/voxcpm2/voxcpm2_python_warm_bench.py
D	tests/voxcpm2/voxcpm2_warm_bench.cpp
D	tests/voxcpm2/voxcpm2_warm_bench_cases.json
A	tests/voxmel_tts/NOTICE
A	tests/voxmel_tts/components.cpp
A	tests/voxmel_tts/reference.py
D	tests/voxtral_realtime/voxtral_realtime_python_warm_bench.py
D	tests/voxtral_realtime/voxtral_realtime_warm_bench.cpp
D	tests/voxtral_realtime/voxtral_realtime_warm_bench_cases.json
D	tests/warmbench.py
M	tests/whistle_asr/VALIDATION.md
D	tests/yue2/longform_host_memory_crash.log
D	tests/yue2/longform_host_memory_success.log
M	tests/yue2/sheetsage2_decoder_parity_probe.cpp
D	tests/yue2/yue2_python_warm_bench.py
D	tests/yue2/yue2_warm_bench_cases.json
R100	tests/community_models/zonos2/make_longform_oracle.py	tests/zonos2/make_longform_oracle.py
R100	tests/community_models/zonos2/make_oracle.sh	tests/zonos2/make_oracle.sh
R100	tests/community_models/zonos2/oracle_decode.cpp	tests/zonos2/oracle_decode.cpp
R099	tests/community_models/zonos2/parity.cpp	tests/zonos2/parity.cpp
R100	tests/community_models/zonos2/prompt_test.cpp	tests/zonos2/prompt_test.cpp
R100	tests/community_models/zonos3/make_oracle.sh	tests/zonos3/make_oracle.sh
R099	tests/community_models/zonos3/parity.cpp	tests/zonos3/parity.cpp
R100	tests/community_models/zonos3/text_test.cpp	tests/zonos3/text_test.cpp
R100	tests/community_models/zonos3/tokenizer_test.cpp	tests/zonos3/tokenizer_test.cpp
R100	tests/community_models/zonos3/tokenizer_vectors.json	tests/zonos3/tokenizer_vectors.json
```

## Documentation (151)

```text
M	README.md
M	app/server/README.md
M	assets/framework/models/earshot_vad/README.md
M	docs/RELEASING.md
M	docs/archive/2026-07-29-fun-asr-nano-plan.md
M	docs/asr.md
M	docs/audio_tools.md
M	docs/c_api.md
M	docs/community_models/soprano_validation.md
M	docs/docker.md
M	docs/espeak_phonemizer.md
A	docs/framework/README.md
A	docs/framework/audio_frontends.md
A	docs/framework/causal_decoder.md
A	docs/framework/disk_cache.md
A	docs/framework/dit_and_sampling.md
A	docs/framework/execution_plans.md
A	docs/framework/graph_lifecycle.md
A	docs/framework/internal_routing.md
A	docs/framework/model_loading.md
A	docs/framework/moe_engine.md
A	docs/framework/neural_modules.md
A	docs/framework/reusable_runtimes.md
A	docs/framework/shared_helpers.md
A	docs/framework/streaming_audio.md
A	docs/framework/vision.md
M	docs/gguf.md
D	docs/maintainers/streaming_audio.md
M	docs/model_licenses.md
M	docs/models/ace_step.md
M	docs/models/apollo.md
M	docs/models/audio8_asr.md
M	docs/models/audio8_tts.md
M	docs/models/audio_flamingo.md
M	docs/models/auk.md
M	docs/models/ced.md
M	docs/models/chatterbox_turbo.md
M	docs/models/controlfoley.md
M	docs/models/crisperwhisper.md
A	docs/models/dettato.md
A	docs/models/ditto.md
M	docs/models/earshot_vad.md
M	docs/models/echo_tts.md
M	docs/models/edda_asr.md
M	docs/models/f5_tts.md
M	docs/models/firered_vad.md
M	docs/models/fish_drama3.md
A	docs/models/fluid_speech.md
A	docs/models/foundation_1.md
M	docs/models/gigaam_asr.md
A	docs/models/gigaedge_tts.md
M	docs/models/gradium_phonon.md
M	docs/models/haas.md
M	docs/models/hviske_asr_v6.md
M	docs/models/index_echo.md
M	docs/models/index_tts2.md
M	docs/models/irodori_tts.md
A	docs/models/kale_tts.md
M	docs/models/kitten_tts.md
M	docs/models/kitten_tts2.md
M	docs/models/kokoro_tts.md
M	docs/models/kroko_asr.md
M	docs/models/kugelaudio.md
M	docs/models/latentsync.md
M	docs/models/lfm3_audio.md
M	docs/models/m5_tts.md
M	docs/models/magenta_realtime_2.md
M	docs/models/maya1.md
M	docs/models/meanvc2.md
M	docs/models/micro_wake_word.md
M	docs/models/ming3_audio.md
M	docs/models/ming3_tts.md
M	docs/models/minimax_h3.md
M	docs/models/mira_tts.md
M	docs/models/mms_forced_aligner.md
M	docs/models/moonshine_asr.md
M	docs/models/moss_soundeffect.md
M	docs/models/moss_transcribe_diarize.md
M	docs/models/mossformer2.md
M	docs/models/mulacover.md
M	docs/models/muscriptor.md
A	docs/models/nemo_conformer_ctc.md
M	docs/models/nemotron_3_diar.md
M	docs/models/nemotron_transcribe.md
M	docs/models/omnivoice.md
M	docs/models/open_wake_word.md
M	docs/models/outetts.md
M	docs/models/owsm.md
M	docs/models/owsm_ctc.md
M	docs/models/parakeet_tdt.md
M	docs/models/phonon2_asr.md
M	docs/models/piper_tts.md
M	docs/models/plapre.md
M	docs/models/pulsevad.md
M	docs/models/qwen3_asr.md
M	docs/models/qwen3_forced_aligner.md
M	docs/models/qwen3_tts.md
M	docs/models/reuse.md
A	docs/models/reverb.md
M	docs/models/rosvot.md
M	docs/models/sam_audio.md
M	docs/models/samsone.md
M	docs/models/sanotts.md
M	docs/models/seed_vc.md
M	docs/models/sherpa_kws.md
M	docs/models/sidon.md
M	docs/models/soprano_tts.md
M	docs/models/sortformer_diar_v2.md
M	docs/models/soulx_flashhead.md
M	docs/models/soulx_singer.md
M	docs/models/stable_audio.md
A	docs/models/talkinghead.md
M	docs/models/tf_gridnet.md
M	docs/models/tiny_voca.md
M	docs/models/tone_color_vc.md
M	docs/models/underdog_bark3.md
M	docs/models/universr.md
M	docs/models/vibeasr.md
M	docs/models/vibevoice_asr.md
M	docs/models/vocalrender.md
A	docs/models/voice_isolator.md
M	docs/models/voxcpm1.md
A	docs/models/voxmel_tts.md
M	docs/models/voxtral_tts.md
M	docs/models/whistle_asr.md
M	docs/models/yue2.md
M	docs/models/zipvoice.md
M	docs/models/zonos2.md
M	docs/models/zonos3.md
M	docs/music_generation.md
M	docs/proposals/omtd.md
M	docs/reports/YuE2/longform_host_memory.md
M	docs/reports/ace_step_graph_memory.md
M	docs/reports/ace_step_xl_vulkan.md
M	docs/reports/bug09_backend_tensor_performance.md
M	docs/reports/glm_tts_validation.md
M	docs/reports/kroko_asr_validation.md
M	docs/reports/kugelaudio_reference_cloning.md
M	docs/reports/outetts_validation.md
M	docs/reports/parakeet_tdt_performance.md
M	docs/reports/parakeet_vulkan_optimization.md
M	docs/reports/phonon2_validation.md
M	docs/reports/underdog_bark3_validation.md
M	docs/reports/webgpu_browser_validation.md
M	docs/speech_analysis.md
M	docs/tts.md
M	docs/usage.md
A	tools/gguf/README.md
A	tools/models/README.md
D	tools/omtd/README.md
M	webui/README.md
```

## Other (294)

```text
M	.devops/cpu.Dockerfile
M	.devops/cuda.Dockerfile
M	.devops/entrypoint.sh
M	.devops/rockchip.Dockerfile
M	.devops/vulkan.Dockerfile
M	CONTRIBUTING.md
M	LICENSE
M	app/cli/args.cpp
M	app/cli/args.h
M	app/cli/main.cpp
M	app/cli/request.cpp
M	app/recipe/cli_recipe.cpp
M	app/recipe/cli_recipe.h
M	app/recipe/recipe.h
M	app/server/config.cpp
M	app/server/config.h
M	app/server/http.cpp
M	app/server/main.cpp
M	app/server/model_installer.cpp
M	app/server/parallel_http.cpp
M	app/server/parallel_runtime.cpp
M	app/server/runtime.cpp
M	app/server/server_protocol.cpp
M	app/server/server_protocol.h
A	app/server/unix_socket_listener.h
M	app/workflow/execution.cpp
M	app/workflow/execution.h
M	app/workflow/file_sink.cpp
M	app/workflow/workflow.cpp
M	assets/framework/models/silero_vad/silero_vad_16k.safetensors
R100	tools/cmake/audiocpp_utf8.manifest	cmake/audiocpp_utf8.manifest
R100	tools/cmake/espeak_patch.cmake	cmake/espeak_patch.cmake
R097	tools/cmake/espeak_static.cmake	cmake/espeak_static.cmake
A	cmake/tests/extended.cmake
A	cmake/tests/models.cmake
A	cmake/tests/unit.cmake
M	flake.lock
A	include/engine/framework/ane/engine.h
A	include/engine/framework/assets/bundled_assets.h
M	include/engine/framework/audio/resampling.h
M	include/engine/framework/audio/streaming_resampler.h
A	include/engine/framework/chat/history.h
A	include/engine/framework/chat/reply.h
A	include/engine/framework/chat/session.h
A	include/engine/framework/io/disk_cache.h
M	include/engine/framework/midi/midi_file.h
M	include/engine/framework/modules/activation_modules.h
M	include/engine/framework/modules/attention/scaled_dot_product_attention.h
A	include/engine/framework/modules/mamba_modules.h
A	include/engine/framework/modules/optimizations/conv1d_direct.h
M	include/engine/framework/modules/speech_encoders/wav2vec2_encoder.h
A	include/engine/framework/modules/text_encoders/t5_encoder_runtime.h
M	include/engine/framework/modules/transformers/dit.h
M	include/engine/framework/sampling/torch_random.h
A	include/engine/framework/vision/media/image.h
A	include/engine/framework/vision/media/processing.h
A	include/engine/framework/vision/media/video.h
A	include/engine/framework/vision/modules/face_modules.h
R100	include/engine/framework/codecs/wan_video_vae_runtime.h	include/engine/framework/vision/modules/wan_video_vae_modules.h
R100	include/engine/framework/conditioners/cav_mae_st_conditioner_runtime.h	include/engine/framework/vision/runtimes/cav_mae_st_conditioner_runtime.h
A	include/engine/framework/vision/runtimes/liveportrait_runtime.h
R100	include/engine/framework/codecs/ltx_video_vae_runtime.h	include/engine/framework/vision/runtimes/ltx_video_vae_runtime.h
R100	include/engine/framework/conditioners/open_clip_conditioner_runtime.h	include/engine/framework/vision/runtimes/open_clip_conditioner_runtime.h
R100	include/engine/framework/conditioners/synchformer_conditioner_runtime.h	include/engine/framework/vision/runtimes/synchformer_conditioner_runtime.h
M	src/capi/audiocpp.cpp
A	src/framework/ane/engine.mm
A	src/framework/assets/bundled_assets.cpp
M	src/framework/audio/resampling.cpp
M	src/framework/audio/wav_reader.cpp
M	src/framework/audio/wav_writer.cpp
A	src/framework/chat/history.cpp
A	src/framework/chat/reply.cpp
A	src/framework/chat/session.cpp
M	src/framework/codecs/fsq_audio_codec_runtime.cpp
M	src/framework/codecs/qwen3_audio_tokenizer_encoder.cpp
M	src/framework/conditioners/clap_audio_conditioner_runtime.cpp
M	src/framework/conditioners/musicgen_style_conditioner_runtime.cpp
M	src/framework/core/backend.cpp
A	src/framework/io/disk_cache.cpp
M	src/framework/midi/midi_file.cpp
M	src/framework/modules/activation_modules.cpp
M	src/framework/modules/attention/scaled_dot_product_attention.cpp
M	src/framework/modules/conv_modules.cpp
A	src/framework/modules/mamba_modules.cpp
A	src/framework/modules/optimizations/conv1d_direct.cpp
M	src/framework/modules/speech_encoders/s3_tokenizer.cpp
M	src/framework/modules/speech_encoders/wav2vec2_encoder.cpp
A	src/framework/modules/text_encoders/t5_encoder_runtime.cpp
M	src/framework/modules/transformers/dit.cpp
M	src/framework/modules/transformers/dit_runtime.cpp
M	src/framework/modules/transformers/qwen35_decoder_runtime.cpp
M	src/framework/package_manager/manager.cpp
M	src/framework/sampling/torch_random.cpp
M	src/framework/sampling/torch_random_cuda_runtime.cu
M	src/framework/sampling/torch_random_cuda_runtime.h
M	src/framework/text/espeak_phonemizer.cpp
M	src/framework/text/subtitle.cpp
M	src/framework/text/text_normalization.cpp
A	src/framework/vision/media/image.cpp
A	src/framework/vision/media/processing.cpp
R052	src/models/sam_audio/video.cpp	src/framework/vision/media/video.cpp
A	src/framework/vision/modules/face_modules.cpp
R099	src/framework/codecs/wan_video_vae_runtime.cpp	src/framework/vision/modules/wan_video_vae_modules.cpp
R099	src/framework/conditioners/cav_mae_st_conditioner_runtime.cpp	src/framework/vision/runtimes/cav_mae_st_conditioner_runtime.cpp
A	src/framework/vision/runtimes/liveportrait_runtime.cpp
R099	src/framework/codecs/ltx_video_vae_runtime.cpp	src/framework/vision/runtimes/ltx_video_vae_runtime.cpp
R099	src/framework/conditioners/open_clip_conditioner_runtime.cpp	src/framework/vision/runtimes/open_clip_conditioner_runtime.cpp
R099	src/framework/conditioners/synchformer_conditioner_runtime.cpp	src/framework/vision/runtimes/synchformer_conditioner_runtime.cpp
M	tools/audiocpp_cli/audiocpp_cli_longform_tts_clone_cases.json
M	tools/audiocpp_cli/audiocpp_cli_path_cases.json
D	tools/community_models/mira_tts_reference_bench.py
D	tools/community_models/moss_tts_local/moss_tts_local_codec_parity.py
D	tools/community_models/moss_tts_local/moss_tts_local_session_probe.py
D	tools/community_models/soprano_tts/compare_parity.py
R100	tests/ace_step/convert_silence_latent.py	tools/gguf/ace_step_silence_latent_prepare.py
R100	tests/apollo/convert_apollo_gguf.py	tools/gguf/apollo_convert.py
R100	tests/ast_audioset/convert_gguf.py	tools/gguf/ast_audioset_convert.py
R097	tools/community_models/audio8_asr/convert_audio8_asr.py	tools/gguf/audio8_asr_convert.py
R099	tools/community_models/convert_audio8_tts_codec.py	tools/gguf/audio8_tts/audio8_tts_codec_prepare.py
R093	tools/community_models/convert_audio8_tts.py	tools/gguf/audio8_tts/audio8_tts_convert.py
R100	tests/auk/convert_gguf.py	tools/gguf/auk_convert.py
R100	tests/bs_roformer/convert_reference_ckpt.py	tools/gguf/bs_roformer_weights_prepare.py
R100	tests/canary_asr/convert_canary_to_safetensors.py	tools/gguf/canary_asr_weights_prepare.py
R100	tools/models/convert_ced_gguf.py	tools/gguf/ced_convert.py
R099	tools/community_models/chatterbox_turbo/repack_chatterbox_turbo_gguf.py	tools/gguf/chatterbox_turbo_repack.py
R100	tests/confucius4_tts/convert_confucius4_tts_weights.py	tools/gguf/confucius4_tts_convert.py
R099	tools/community_models/controlfoley/convert_controlfoley_gguf.py	tools/gguf/controlfoley_convert.py
R100	tests/audio_utilities/convert_deepfilternet2_to_safetensors.py	tools/gguf/deepfilternet2_weights_prepare.py
R100	tests/demucs/convert_reference_ckpt.py	tools/gguf/demucs_weights_prepare.py
A	tools/gguf/dettato_convert.py
A	tools/gguf/ditto_convert.py
R100	tests/dramabox/convert_silence_latent_to_safetensors.py	tools/gguf/dramabox_silence_latent_prepare.py
R099	tests/earshot_vad/convert_earshot.py	tools/gguf/earshot_vad_weights_prepare.py
R099	tools/community_models/echo_tts/convert_echo_tts.py	tools/gguf/echo_tts/echo_tts_convert.py
R099	tools/community_models/echo_tts/verify_echo_gguf.py	tools/gguf/echo_tts/echo_tts_gguf_verify.py
R100	tools/community_models/echo_tts/echo_tts_manifest.py	tools/gguf/echo_tts/echo_tts_manifest.py
R095	tools/community_models/convert_f5_tts.py	tools/gguf/f5_tts_convert.py
R100	tests/firered_vad/convert_gguf.py	tools/gguf/firered_vad_convert.py
R100	tools/community_models/convert_fish_drama3.py	tools/gguf/fish_drama3_convert.py
A	tools/gguf/fluid_speech_convert.py
A	tools/gguf/foundation_1_convert.py
A	tools/gguf/gigaam_asr_convert.py
A	tools/gguf/gigaedge_tts_convert.py
R100	tools/community_models/convert_glm_tts.py	tools/gguf/glm_tts_weights_prepare.py
R098	tools/community_models/convert_granite5asr.py	tools/gguf/granite5asr_convert.py
R100	tools/community_models/convert_haas.py	tools/gguf/haas_asr_convert.py
R100	tests/index_echo/convert_s2tt_gguf.py	tools/gguf/index_echo_s2tt_convert.py
R099	tools/community_models/convert_index_tts2_5.py	tools/gguf/index_tts2_5_convert.py
R100	tools/community_models/convert_inflect_v2.py	tools/gguf/inflect_v2_weights_prepare.py
R100	tools/models/convert_irodori_gguf.py	tools/gguf/irodori_tts/irodori_tts_convert.py
R098	tests/irodori_tts/convert_dacvae_pth_to_safetensors.py	tools/gguf/irodori_tts/irodori_tts_dacvae_prepare.py
R100	tools/community_models/irodori_tts/convert_irodori_v4_1_anime_gguf.py	tools/gguf/irodori_tts/irodori_tts_v4_1_anime_convert.py
A	tools/gguf/kale_tts_convert.py
A	tools/gguf/kitten_tts/kitten_tts_mini_weights_prepare.py
R100	tests/kitten_tts/convert_onnx_to_safetensors.py	tools/gguf/kitten_tts/kitten_tts_onnx_weights_prepare.py
R099	tools/community_models/prepare_kitten_tts2_gguf.py	tools/gguf/kitten_tts2/kitten_tts2_convert.py
R100	tools/community_models/prepare_kitten_tts2_voices.cpp	tools/gguf/kitten_tts2/kitten_tts2_voices_prepare.cpp
R100	tools/community_models/kitten_tts2_weights.py	tools/gguf/kitten_tts2/kitten_tts2_weights.py
R084	tools/models/prepare_kokoro_gguf.py	tools/gguf/kokoro_tts_convert.py
R097	tools/community_models/convert_kroko_offline_gguf.py	tools/gguf/kroko_asr/kroko_asr_offline_convert.py
R100	tools/community_models/convert_kroko_onnx.py	tools/gguf/kroko_asr/kroko_asr_onnx_extract.py
R098	tests/kugelaudio/convert_gguf.py	tools/gguf/kugelaudio/kugelaudio_convert.py
R096	tests/kugelaudio/add_reference_encoder.py	tools/gguf/kugelaudio/kugelaudio_reference_encoder_repack.py
R100	tests/latentsync/prepare_landmark_weights.py	tools/gguf/latentsync/latentsync_landmark_weights_prepare.py
R100	tests/latentsync/prepare_scrfd_weights.py	tools/gguf/latentsync/latentsync_scrfd_weights_prepare.py
R094	tests/latentsync/prepare_weights.py	tools/gguf/latentsync/latentsync_weights_prepare.py
R096	tests/liveavatar/convert_component_ggufs.py	tools/gguf/liveavatar/liveavatar_components_convert.py
R100	tests/liveavatar/convert_denoiser_gguf.py	tools/gguf/liveavatar/liveavatar_denoiser_convert.py
R100	tests/m5_tts/convert_gguf.py	tools/gguf/m5_tts_convert.py
R100	tools/models/convert_magenta_realtime_2_gguf.py	tools/gguf/magenta_realtime_2_convert.py
R100	tests/magpie_tts/convert_magpie_tts_to_safetensors.py	tools/gguf/magpie_tts_weights_prepare.py
R100	tests/maya1/convert_gguf.py	tools/gguf/maya1_convert.py
R100	tests/roformer/convert_reference_ckpt.py	tools/gguf/mel_band_roformer_weights_prepare.py
R100	tools/models/convert_micro_wake_word_gguf.py	tools/gguf/micro_wake_word_convert.py
R099	tools/models/convert_ming3_audio_gguf.py	tools/gguf/ming3_audio_convert.py
R100	tools/models/convert_ming3_tts_gguf.py	tools/gguf/ming3_tts_convert.py
R100	tools/community_models/minimax_h3/convert_fold_audio_vae_gguf.py	tools/gguf/minimax_h3/minimax_h3_audio_vae_convert.py
R099	tools/community_models/minimax_h3/convert_dit_gguf.py	tools/gguf/minimax_h3/minimax_h3_dit_convert.py
R099	tools/community_models/minimax_music3/convert_gguf.py	tools/gguf/minimax_music3/minimax_music3_convert.py
R100	tools/community_models/minimax_music3/repack_lm_head_gguf.py	tools/gguf/minimax_music3/minimax_music3_lm_head_repack.py
R100	tools/community_models/convert_mira_tts.py	tools/gguf/mira_tts_weights_prepare.py
R100	tools/community_models/convert_moonshine_asr.py	tools/gguf/moonshine_asr_convert.py
R098	tools/models/moss_soundeffect/convert_gguf.py	tools/gguf/moss_soundeffect_convert.py
R100	tests/moss_transcribe_diarize/convert_gguf.py	tools/gguf/moss_transcribe_diarize_convert.py
R100	tests/mossformer2/convert_gguf.py	tools/gguf/mossformer2_convert.py
R100	tools/models/mulacover/chord_vocabulary.txt	tools/gguf/mulacover/mulacover_chord_vocabulary.txt
R096	tools/models/convert_mulacover.py	tools/gguf/mulacover/mulacover_convert.py
R100	tools/models/mulacover/convert_transcriber.py	tools/gguf/mulacover/mulacover_transcriber_prepare.py
R100	tests/muscriptor/convert_gguf.py	tools/gguf/muscriptor_convert.py
A	tools/gguf/nemo_conformer_ctc_convert.py
R100	tests/nemotron_3_diar/convert_gguf.py	tools/gguf/nemotron_3_diar_convert.py
R098	tools/community_models/export_nemotron_transcribe_bf16.py	tools/gguf/nemotron_transcribe/nemotron_transcribe_bf16_export.py
R098	tools/community_models/convert_nemotron_transcribe.py	tools/gguf/nemotron_transcribe/nemotron_transcribe_convert.py
R099	tools/community_models/prepare_nemotron_transcribe.py	tools/gguf/nemotron_transcribe/nemotron_transcribe_prepare.py
R099	tools/community_models/quantize_nemotron_transcribe.py	tools/gguf/nemotron_transcribe/nemotron_transcribe_quantize.py
R100	tests/niagara_asr/convert_niagara_asr.py	tools/gguf/niagara_asr_convert.py
R096	tests/open_wake_word/convert_gguf.py	tools/gguf/open_wake_word/open_wake_word_convert.py
R098	tests/open_wake_word/conversion.py	tools/gguf/open_wake_word/open_wake_word_weights.py
R100	tools/community_models/outetts/convert_outetts_dac.py	tools/gguf/outetts_dac_convert.py
R100	tests/owsm/convert_gguf.py	tools/gguf/owsm_convert.py
R100	tests/owsm_ctc/convert_gguf.py	tools/gguf/owsm_ctc_convert.py
A	tools/gguf/parakeet_tdt_convert.py
R099	tools/community_models/convert_orukeet.py	tools/gguf/parakeet_tdt_orukeet_convert.py
R100	tests/personaplex/convert_personaplex_voice_prompts.py	tools/gguf/personaplex_voice_prompts_prepare.py
R100	tools/community_models/convert_phonon2.py	tools/gguf/phonon2_asr_convert.py
R100	tests/piper_tts/convert_piper_onnx.py	tools/gguf/piper_tts_onnx_weights_prepare.py
R100	tools/models/convert_plapre_gguf.py	tools/gguf/plapre_convert.py
R100	tests/pulsevad/convert_pulsevad.py	tools/gguf/pulsevad_weights_prepare.py
A	tools/gguf/qwen3_aligner_tokenizers_export.py
A	tools/gguf/qwen3_asr_rumble2_flash_convert.py
R100	tests/realtime_reuse/convert_gguf.py	tools/gguf/realtime_reuse_convert.py
R100	tests/reuse/convert_reuse_gguf.py	tools/gguf/reuse_convert.py
A	tools/gguf/reverb_convert.py
R100	tests/rosvot/convert_gguf.py	tools/gguf/rosvot_convert.py
R100	tests/rvc/convert_rvc_to_safetensors.py	tools/gguf/rvc_weights_prepare.py
R100	tests/sam_audio/convert_gguf.py	tools/gguf/sam_audio_convert.py
R100	tests/samsone/convert_gguf.py	tools/gguf/samsone_convert.py
R100	tests/seed_vc/convert_seed_vc_to_safetensors.py	tools/gguf/seed_vc_weights_prepare.py
R098	tools/community_models/sheetsage2/convert_sheetsage2_gguf.py	tools/gguf/sheetsage2_convert.py
R098	tools/models/convert_sherpa_kws_gguf.py	tools/gguf/sherpa_kws_convert.py
R100	tests/sidon/convert_gguf.py	tools/gguf/sidon_convert.py
A	tools/gguf/silero_vad_weights_prepare.py
R100	tests/smart_turn/convert_gguf.py	tools/gguf/smart_turn_convert.py
R099	tools/community_models/soprano_tts/convert_soprano.py	tools/gguf/soprano_tts_convert.py
R096	tools/community_models/SORTFORMER_THIRD_PARTY_NOTICES.md	tools/gguf/sortformer_diar_v2/sortformer_diar_v2_NOTICES.md
R099	tools/community_models/convert_sortformer_v2_1.py	tools/gguf/sortformer_diar_v2/sortformer_diar_v2_convert.py
R098	tools/models/soulx_flashhead/convert_gguf.py	tools/gguf/soulx_flashhead_convert.py
R098	tests/soulx_singer/convert_gguf.py	tools/gguf/soulx_singer_convert.py
R100	tests/supertonic/convert_onnx_to_safetensors.py	tools/gguf/supertonic_onnx_weights_prepare.py
A	tools/gguf/talkinghead_convert.py
R100	tests/tf_gridnet/convert_gguf.py	tools/gguf/tf_gridnet_convert.py
R098	tools/community_models/convert_tiny_voca.py	tools/gguf/tiny_voca_convert.py
R100	tests/tone_color_vc/convert_gguf.py	tools/gguf/tone_color_vc_convert.py
R097	tools/community_models/convert_underdog_bark3.py	tools/gguf/underdog_bark3/underdog_bark3_convert.py
R097	tools/community_models/convert_underdog_bark3_plus.py	tools/gguf/underdog_bark3/underdog_bark3_plus_convert.py
R093	tools/community_models/convert_underdog_bark3_standard.py	tools/gguf/underdog_bark3/underdog_bark3_standard_convert.py
R100	tests/universr/convert_universr_gguf.py	tools/gguf/universr_convert.py
R096	tools/community_models/convert_vibeasr_gguf.py	tools/gguf/vibeasr_convert.py
R098	tools/models/prepare_vibevoice_asr_streaming_gguf.py	tools/gguf/vibevoice_asr_streaming_convert.py
A	tools/gguf/voice_isolator_convert.py
R098	tools/community_models/convert_voxcpm1.py	tools/gguf/voxcpm1_convert.py
R100	tests/voxcpm2/convert_pth_to_safetensors.py	tools/gguf/voxcpm2_weights_prepare.py
A	tools/gguf/voxmel_tts_convert.py
R100	tests/voxtral_tts/convert_gguf.py	tools/gguf/voxtral_tts_convert.py
R100	tests/whisper/convert_medium_pt.py	tools/gguf/whisper_medium_weights_prepare.py
R094	tools/community_models/whistle_asr/PROVENANCE.md	tools/gguf/whistle_asr/whistle_asr_PROVENANCE.md
R100	tools/community_models/whistle_asr/extract_assets.py	tools/gguf/whistle_asr/whistle_asr_assets_extract.py
R098	tools/community_models/whistle_asr/convert.py	tools/gguf/whistle_asr/whistle_asr_convert.py
R099	tools/community_models/convert_xtts_v2_to_gguf.py	tools/gguf/xtts_v2_convert.py
R098	tools/community_models/yue2/convert_yue2_gguf.py	tools/gguf/yue2_convert.py
R096	tools/community_models/convert_zipvoice.py	tools/gguf/zipvoice/zipvoice_convert.py
R099	tools/community_models/export_zipvoice_zh_dict.py	tools/gguf/zipvoice/zipvoice_zh_dictionary_export.py
M	tools/model_manager_deprecated.py
R057	tools/check_moss_codec_contexts.py	tools/models/moss_codec_contexts_check.py
R096	tools/community_models/moss_voicegen/moss_voicegen_report.py	tools/models/moss_voicegen_audio_report.py
R097	tools/community_models/tiny_voca_tables.py	tools/models/tiny_voca_tables_generate.py
R089	tools/models/soulx_flashhead/render_video.py	tools/models/video_artifacts_render.py
D	tools/omtd/omtd.cpp
D	tools/omtd/omtd.h
M	webui/configs/model_params.json
M	webui/configs/models_catalog.json
M	webui/native/dist/index.html
M	webui/native/package-lock.json
M	webui/native/package.json
M	webui/native/src/app.css
A	webui/native/src/lib/auto_save.ts
M	webui/native/src/lib/catalog.ts
M	webui/native/src/lib/configuration.ts
M	webui/native/src/lib/i18n.ts
M	webui/native/src/lib/media/rgb24_video.ts
A	webui/native/src/lib/media/stream_playback.ts
M	webui/native/src/lib/models/fish_drama3/Drama3Panel.svelte
M	webui/native/src/lib/models/latentsync/LatentSyncPanel.svelte
M	webui/native/src/lib/models/lfm2_audio/Lfm2AudioPanel.svelte
M	webui/native/src/lib/models/lfm_d1_omni/D1OmniPanel.svelte
M	webui/native/src/lib/models/liveavatar/LiveAvatarPanel.svelte
M	webui/native/src/lib/models/panel_runner.ts
M	webui/native/src/lib/models/panels.ts
M	webui/native/src/lib/models/soulx_flashhead/SoulXFlashHeadPanel.svelte
A	webui/native/src/lib/models/soulx_singer/SoulXSingerPanel.svelte
A	webui/native/src/lib/models/talking_portrait/TalkingPortraitPanel.svelte
M	webui/native/src/lib/models/yue2/Yue2Panel.svelte
A	webui/native/src/lib/models/yue2/weights.ts
A	webui/native/src/lib/session_drift.ts
M	webui/native/src/lib/text.ts
M	webui/native/src/lib/types.ts
M	webui/native/src/routes/+page.svelte
M	webui/native/src/routes/Configuration.svelte
M	webui/native/src/routes/ModelLibrary.svelte
A	webui/native/tests/ui-auto-save.mjs
A	webui/native/tests/ui-install-errors.mjs
A	webui/native/tests/ui-settings-reload.mjs
A	webui/native/tests/ui-streaming.mjs
A	webui/native/tests/ui-yue2-weights.mjs
```