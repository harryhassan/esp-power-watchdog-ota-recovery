#include <WiFi.h>
#include <esp_task_wdt.h> 

#define POT_PIN 34 
#define BUTTON_PIN 5 
#define LED_PIN 27 


void setup() {
  Serial.begin(115200);
  delay(500);

  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);

  esp_task_wdt_init(2, true); 
  esp_task_wdt_add(NULL); 
 Serial.println("System Initialized. Watchdog Timer Enabled.");
  }


void loop() {
 int val = analogRead(POT_PIN);
 Serial.print("Value pot: ");
 Serial.println(val/4095.0 * 100.0);
 digitalWrite(LED_PIN, !digitalRead(LED_PIN));  

  esp_task_wdt_reset();
 if (digitalRead(BUTTON_PIN) == LOW) {
  Serial.println("FAULT INJECTED! Entering infinite blocking loop...");
  Serial.flush();
  while (true) {
  }
}
 delay(200);
}
