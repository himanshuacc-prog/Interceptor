#include <Arduino.h>

void setup() {
    Serial.begin(115200);
    Serial.println("INI INTERCEPTOR");
    Serial.println("System Initializing...");
}

void loop() {
    Serial.println("System Status: Operational");
    delay(2000);
}