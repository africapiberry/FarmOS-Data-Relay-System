#include "fdrs_globals.h"
#include <fdrs_gateway_config.h>
#include <fdrs_gateway.h>

void setup() {
  Serial.begin(115200);
  beginFDRS();
}

void loop() {
  loopFDRS();
}
