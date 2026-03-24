#include "thingProperties.h"

#define LED_PIN 26     // LED on GPIO 26
#define FLAME_PIN 27   // Flame sensor on GPIO 27
#define BUZZER_PIN 25  // Buzzer on GPIO 25

void setup() {
  Serial.begin(9600);
  delay(1500);

  pinMode(LED_PIN, OUTPUT);
  pinMode(FLAME_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  initProperties();
  ArduinoCloud.begin(ArduinoIoTPreferredConnection);

  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();
}

void loop() {
  ArduinoCloud.update();

  int flameValue = digitalRead(FLAME_PIN);

  if (flameValue == LOW) { // Flame detected
    digitalWrite(LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH); // Buzzer ON

    Serial.println("🔥 Flame Detected - ALERT ON");
    flame = "🔥 Flame Detected - ALERT ON";
  } else {
    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW); // Buzzer OFF

    Serial.println("No Flame - System Safe");
    flame = "No Flame - System Safe";
  }

  delay(1000);
}

/*
  Cloud Callbacks
*/
void onFlameChange() {
  // Optional
}

void onLedChange() {
  // Optional manual LED control from dashboard
  digitalWrite(LED_PIN, led ? HIGH : LOW);
}