# BILLI R-20 — Language & Conversation Manager

**New Native C++ / ESP-IDF foundation. Offline-first.**

Starts with typed text and Tamil/English/Sinhala language tags. Microphone capture and speech recognition remain adapters and are disabled until the actual mic interface is identified.

## Scope and constraints
- Manager identity: `Language`; shared protocol v1.
- Portable C++17 core; host tests do not require an ESP32.
- No cloud APIs, remote inference, network dependency or additional hardware requirement.
- Hardware-specific code must remain behind ESP-IDF adapters and be enabled only after board/pin verification.
- The shared protocol headers are vendored byte-for-byte for offline builds; compare them with [BILLI-R20-Shared-Protocol](https://github.com/jesincreator-ai/BILLI-R20-Shared-Protocol) when updating the protocol version.

## Host build
```sh
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

## ESP-IDF
Install ESP-IDF on a supported development computer, then:
```sh
cd firmware
idf.py set-target esp32
idf.py build
```
This starter requires a verified ESP-IDF toolchain to confirm firmware compilation. Host tests are not evidence of physical hardware operation.

## Safety
The controller is fail-closed. Real movement, camera perception, audio capture/output, persistent memory and display rendering are not claimed until their exact hardware and adapters are verified.
