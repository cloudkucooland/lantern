#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "lantern.h"
#include "sdkconfig.h"

void app_main(void) {
  xTaskCreate(start_neopixel, "start_neopixel", 2048, NULL,  2, NULL);
  start_buttonread();
}
