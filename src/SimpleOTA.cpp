#include "SimpleOTA.h"

SimpleOTA::SimpleOTA(const char* hostname) {
  host = hostname;
}

void SimpleOTA::begin() {

  ArduinoOTA.setHostname(host);

  ArduinoOTA.onStart([]() {
    Serial.println("OTA Start");
  });

  ArduinoOTA.onEnd([]() {
    Serial.println("OTA End");
  });

  ArduinoOTA.onProgress([](unsigned int p, unsigned int t) {
    Serial.printf("OTA: %u%%\r", (p * 100) / t);
  });

  ArduinoOTA.onError([](ota_error_t error) {
    Serial.printf("OTA Error: %u\n", error);
  });

  ArduinoOTA.begin();
}

void SimpleOTA::handle() {
  ArduinoOTA.handle();
}