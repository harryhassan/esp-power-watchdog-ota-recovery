# ESP8266 Power Optimization, Watchdog Recovery & OTA Updates

Production-grade embedded reliability patterns for **ESP8266 (NodeMCU v2)** built with **PlatformIO**.

> **Branch Overview:**
> - `main` — **Wireless Over-the-Air (OTA) Firmware Updates** (`ArduinoOTA` + `espota`)
> - [`variant/watchdog-fault-recovery`](../../tree/variant/watchdog-fault-recovery) — **Hardware Watchdog Timer (WDT) Fault Recovery** (Potentiometer + Fault-Injection Button + Auto-Reboot)
> - [`variant/deep-sleep-dht11`](../../tree/variant/deep-sleep-dht11) — **Deep Sleep Power Optimization** (DHT11 + RTC Wake-Sense-Sleep Cycle)

---

## Problem Statement
Once IoT nodes are deployed in sealed enclosures or remote locations, physical USB flashing is impractical. Configure an **ESP8266** to connect to Wi-Fi, initialize `ArduinoOTA`, flash initial firmware (`v1.0`) over USB, and wirelessly deploy subsequent firmware updates (`v2.0`) over Wi-Fi using PlatformIO's `espota` protocol without physical access.

---

## Verification Screenshots
![Initial USB Flash](docs/images/ota-usb-initial-flash.jpg)
![Wireless OTA Upload](docs/images/ota-wireless-upload.jpg)
![Firmware v2 Running](docs/images/ota-v2-running.jpg)

---

## Project Files
- Firmware Source: [`src/main.cpp`](src/main.cpp)
- PlatformIO Config: [`platformio.ini`](platformio.ini)

---

## Usage
1. Set `ssid` and `password` in [`src/main.cpp`](src/main.cpp).
2. Flash initial firmware over USB: `pio run -t upload`.
3. Uncomment `upload_protocol = espota` and set `upload_port` to the ESP8266's IP in [`platformio.ini`](platformio.ini), then run `pio run -t upload` wirelessly.
