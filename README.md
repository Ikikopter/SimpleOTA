# SimpleOTA

SimpleOTA is a lightweight wrapper library for ESP32 ArduinoOTA updates.

It simplifies OTA (Over-The-Air) setup by handling WiFi connection, initialization, and loop processing with minimal code.

## Features

- Minimal ESP32 OTA setup
- Wrapper over ArduinoOTA
- Simple begin + handle usage
- Reduces boilerplate code
- Lightweight and dependency-free (besides ESP32 core)

## Requirements

- ESP32 board support package
- ArduinoOTA (included in ESP32 core)
- WiFi connection

## Installation

Manual install:
1. Download ZIP
2. Arduino IDE → Sketch → Include Library → Add .ZIP Library
3. Select file

Git install:
git clone https://github.com/username/SimpleOTA.git

## Usage

Include library and initialize OTA after WiFi connection.

Call begin() once in setup and handle() continuously in loop.

## Behavior

- Connects to WiFi
- Initializes ArduinoOTA service
- Handles OTA events in loop
- Allows wireless firmware upload via network

## Notes

- ESP32 only
- Requires stable WiFi connection
- handle() must be called frequently in loop
- Not intended for blocking loops

## Example

See examples folder for full usage sketch.

## License

MIT License

## Author

Ikikopter