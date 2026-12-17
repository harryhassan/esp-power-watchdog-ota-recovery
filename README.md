# ESP8266 Deep Sleep Power Optimization (DHT11 Telemetry)

> Part of the **ESP8266 Power Optimization, Watchdog Recovery & OTA Updates** repository (see `main` for OTA updates).

## Problem Statement
Implement an ultra-low-power ESP8266 IoT node (`~20 uA` in deep sleep vs `~70 mA` active) that wakes via RTC (`GPIO16 -> RST`), reads temperature and humidity from a **DHT11** sensor, remains active for 10 seconds, and enters `ESP.deepSleep()` for 20 seconds in a continuous wake-sense-process-sleep loop.

## Outputs
![Deep Sleep Wiring](docs/images/deep-sleep-wiring.jpg)
![Deep Sleep Cycle](docs/images/deep-sleep-serial-cycle.jpg)

## Project Files
- Firmware Source: [`src/main.cpp`](src/main.cpp)
- PlatformIO Config: [`platformio.ini`](platformio.ini)
- Wokwi Circuit Diagram: [`diagram.json`](diagram.json)
- Wokwi Config: [`wokwi.toml`](wokwi.toml)
