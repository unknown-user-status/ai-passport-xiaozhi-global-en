# AI Passport — Xiaozhi, Global / English Edition

An English/global build of the **FoloToy AI Passport** (ESP32-C3) Xiaozhi
voice-chat firmware. This is a **derivative** of
[`arraylee/ai-passport-xiaozhi-custom`](https://github.com/arraylee/ai-passport-xiaozhi-custom),
which is itself based on the FoloToy AI Passport platform. All upstream
third-party licenses (fonts, vendor libraries, the FoloToy installer boot
hook) are preserved in `assets/`, `vendor/` and the original license files —
see them for terms. No additional unified license is claimed over the
upstream code.

## What's different from upstream

- **Language handshake → `en-US`** so the Xiaozhi assistant and device
  activation run in English (`xz_network.c`).
- **Full English UI** — ~420 on-screen strings across the menus, settings,
  plays, pet, game, clicker, Book of Answers and factory test.
- **English status & error messages** — voice/Wi-Fi/theme/update, tool status.
- **English Wi-Fi setup portal** at `192.168.4.1`.
- **English content** — Book of Answers responses, pet galleries/items,
  weather conditions and the spoken forecast line.
- **English farewell detection** — ends the chat on "bye / goodbye / see you /
  that's all", and ignores questions *about* goodbyes.
- **De-China'd region services** — radio presets replaced with Malaysian +
  global MP3 stations, the Radio Browser directory un-locked from China-only,
  and the China-only stock source left out of the English experience.

## Hardware / build

- Board: **AI Passport, ESP32-C3 / 8 MB**. Toolchain: **ESP-IDF v5.5.3**.
```bash
python -m pip install Pillow
idf.py build
python scripts/release.py          # → releases/*.zip
```
Flash the config-preserving `-partitions.zip` over USB with esptool, or
`idf.py -p <PORT> flash`.

## Notes & limitations

- **Radio is MP3-only** (the chip decodes MP3 via `esp_mp3_dec`; AAC/HLS
  streams won't play). The small jitter buffer on this no-PSRAM chip favours
  **≤64 kbps** streams; 96–128 kbps streams may stutter on a weak 2.4 GHz link.
- The assistant's **music ("play a song")** uses Xiaozhi's cloud music service,
  which is Chinese-only and outside this firmware; use **radio** for music.

## Credits

- Upstream firmware: `arraylee/ai-passport-xiaozhi-custom`
- Platform & installer: [FoloToy](https://github.com/FoloToy) AI Passport
- Xiaozhi voice: [`78/xiaozhi-esp32`](https://github.com/78/xiaozhi-esp32)
