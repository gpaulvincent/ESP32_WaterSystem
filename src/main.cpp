#include <Arduino.h>

void setup() {
  pinMode(2, OUTPUT);  // GPIO 2 is the built-in LED on most ESP32 boards
}

void loop() {
  digitalWrite(2, HIGH);  // Turn LED on
  delay(1000);            // Wait 1 second
  digitalWrite(2, LOW);   // Turn LED off
  delay(1000);            // Wait 1 second
}
