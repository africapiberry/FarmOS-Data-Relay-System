#pragma once

#include "fdrs_globals.h"

#define ESPNOW_NEIGHBOR_1 0x01
#define ESPNOW_NEIGHBOR_2 0x01
#define LORA_NEIGHBOR_1 0x00
#define LORA_NEIGHBOR_2 0x00

#define DBG_LEVEL 0
#define FDRS_DEBUG

#define ESPNOWG_ACT sendMQTT();
#define ESPNOW1_ACT sendMQTT();
#define ESPNOW2_ACT sendMQTT();
#define SERIAL_ACT
#define MQTT_ACT sendMQTT();
#define INTERNAL_ACT sendMQTT();
#define LORAG_ACT
#define LORA1_ACT
#define LORA2_ACT
