#include <Arduino.h>
#include <WiFi.h>
#include <ArduinoOTA.h>

const char* ssid     = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";

#define LED_PIN 2

void setup() {
  Serial.begin(115200);
  Serial.println("\nBooting Firmware v2.0 with LED Blinking");

  pinMode(LED_PIN, OUTPUT);

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);
  
  Serial.print("Connecting to WiFi ");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  
  Serial.println("\nWiFi Connected!");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  ArduinoOTA.setHostname("Musab");
  ArduinoOTA.begin();
  Serial.println("Firmware v2.0 Ready. Waiting for OTA updates...");
}

void loop() {
  ArduinoOTA.handle();
  
  static unsigned long lastBlink = 0;
  if (millis() - lastBlink > 500) { 
    digitalWrite(LED_PIN, !digitalRead(LED_PIN));
    lastBlink = millis();
  }
}