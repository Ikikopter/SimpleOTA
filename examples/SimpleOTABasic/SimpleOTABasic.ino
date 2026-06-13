#include <WiFi.h>

#include <SimpleOTA.h>

const char* ssid = "SSID";
const char* password = "password";

SimpleOTA ota("name your board");

void setup() {
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) delay(300);

  ota.begin();
}

void loop() {
  ota.handle();
}