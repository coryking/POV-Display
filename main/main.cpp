#include "sdkconfig.h"
#include <esp_log.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include <stdio.h>
#include <SPI.h>

#include "RTOSConfig.h"
#include "FastLEDConfig.h"
#include "config.h"
#include "DisplayController.h"

static DisplayController* dc;

extern "C" void app_main()
{
    int hp = D6;

    Serial.begin(250000);
    esp_log_level_set("*", ESP_LOG_VERBOSE);
    delay(2500);
    dc = new DisplayController();
    dc->start();
}