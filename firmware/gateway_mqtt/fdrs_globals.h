#pragma once

#include "../../src/fdrs_globals.h"

#define UNIT_MAC 0x02
#define USE_ESPNOW
#define USE_MQTT
#define USE_WIFI

// Replace with your local bench Wi-Fi / MQTT broker settings
#define WIFI_SSID "YOUR_WIFI_SSID"
#define WIFI_PASS "YOUR_WIFI_PASS"
#define MQTT_ADDR "192.168.1.50"
#define MQTT_PORT 1883
