#include <Arduino.h>
#include <DHT.h>

#define DHTPIN    4              
#define DHTTYPE    DHT11
#define LED_PIN    2               

#define TIME_TO_SLEEP  10ULL         
#define uS_TO_S_FACTOR 1000000ULL    

DHT dht(DHTPIN, DHTTYPE);

RTC_DATA_ATTR int bootCount = 0;

void setup() {
  Serial.begin(115200);
  delay(500);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, HIGH);

  bootCount++;
  Serial.println("\n========================================");
  Serial.printf("ESP32 Woke Up! [Cycle / Boot Count: %d]\n", bootCount);
  Serial.println("[STATUS] Device ACTIVE (LED ON)");
  Serial.println("========================================");

  dht.begin();
  Serial.println("[SYSTEM] Active sensing period started (5 seconds)...");

  unsigned long activeStart = millis();
  while (millis() - activeStart < 5000) {
    float temp = dht.readTemperature();
    float hum  = dht.readHumidity();

    if (isnan(temp) || isnan(hum)) {
      Serial.println("[ERROR] Failed to read from DHT11 sensor! Check wiring.");
    } else {
      Serial.printf("[ACTIVE SENSING] Temperature: %.2f °C | Humidity: %.2f %%\n", temp, hum);
    }

    delay(2000);
  }

  Serial.println("[SYSTEM] 10s active period complete.");
  Serial.printf("[SYSTEM] Entering Deep Sleep for %llu seconds...\n", TIME_TO_SLEEP);
  Serial.println("[STATUS] Entering DEEP SLEEP (LED OFF)");

  digitalWrite(LED_PIN, LOW);
  Serial.flush(); 

  esp_sleep_enable_timer_wakeup(TIME_TO_SLEEP * uS_TO_S_FACTOR);
  esp_deep_sleep_start();
}

void loop() {
}