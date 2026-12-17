# ESP8266 Hardware Watchdog Timer (WDT) Fault Recovery

> Part of the **ESP8266 Power Optimization, Watchdog Recovery & OTA Updates** repository (see `main` for OTA updates).

## Problem Statement
Design a fault-tolerant ESP8266 system using the hardware **Watchdog Timer (WDT)**. Under normal operation, monitor a potentiometer and toggle an LED while feeding the WDT. When a fault-injection push button is pressed, enter an intentional blocking loop without feeding the WDT to demonstrate automatic hardware reset and recovery.

## Outputs
![WDT Circuit](docs/images/wdt-circuit-wokwi.png)
![Normal Operation](docs/images/wdt-normal-operation.png)
![Fault Recovery](docs/images/wdt-fault-recovery.png)

## Project Files
- Firmware Source: [`src/main.cpp`](src/main.cpp)
- PlatformIO Config: [`platformio.ini`](platformio.ini)
- Wokwi Circuit Diagram: [`diagram.json`](diagram.json)
- Wokwi Config: [`wokwi.toml`](wokwi.toml)
