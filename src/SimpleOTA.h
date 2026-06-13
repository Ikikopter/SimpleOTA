#pragma once
#include <Arduino.h>
#include <ArduinoOTA.h>

class SimpleOTA {
public:
  SimpleOTA(const char* hostname);
  void begin();
  void handle();

private:
  const char* host;
};