#ifndef WIFI_H
#define WIFI_H

#include "pico/stdlib.h"
#include "pico/cyw43_arch.h"

// Change these for your network
// #define WIFI_SSID "*********"
// #define WIFI_PASS "**********"
#define WIFI_SSID "*************"
#define WIFI_PASS "*************"

// Function prototype
int wifi_connect(void);

#endif
