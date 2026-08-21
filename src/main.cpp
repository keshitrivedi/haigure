#include <Arduino.h>

#define BTN 8

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(BTN, INPUT_PULLUP);
}

void loop() {

  int btnState = digitalRead(BTN);

  if (btnState == HIGH) {
    Serial.println("pressed");
    digitalWrite(LED_BUILTIN, LOW); // its ulta
  } else {
    digitalWrite(LED_BUILTIN, HIGH);
  }

  // digitalWrite(LED_BUILTIN, HIGH);
  // delay(1000);
  // digitalWrite(LED_BUILTIN, LOW);
  // delay(1000);
}