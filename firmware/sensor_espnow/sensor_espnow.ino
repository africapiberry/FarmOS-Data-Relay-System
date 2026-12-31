#include "fdrs_globals.h"
#include <fdrs_node_config.h>
#include <fdrs_node.h>

// Adjust to an ADC1 pin on your ESP32 (e.g., GPIO 34)
const int SOIL_MOISTURE_PIN = 34;

void setup() {
  Serial.begin(115200);
  beginFDRS();
}

void loop() {
  int rawMoisture = analogRead(SOIL_MOISTURE_PIN);
  loadFDRS(rawMoisture, STATUS_T);
  sendFDRS();
  delay(10000);
}
