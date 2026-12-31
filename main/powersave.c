#include "button_gpio.h"
#include "driver/gpio.h"
#include "esp_sleep.h"
#include "iot_button.h"
#include <esp_log.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

#include "lantern.h"

static const char *TAG = "powersave";

void start_deepsleep(void) {
  ESP_LOGI(TAG, "starting deep sleep");

  const gpio_config_t config = {
      .pin_bit_mask = BIT64(BUTTON_IO_NUM),
      .mode = GPIO_MODE_INPUT,
      .pull_up_en = GPIO_PULLUP_ENABLE,
      .pull_down_en = GPIO_PULLDOWN_DISABLE,
      .intr_type = GPIO_INTR_DISABLE,
  };
  ESP_ERROR_CHECK(gpio_config(&config));

  ESP_ERROR_CHECK(esp_sleep_enable_gpio_wakeup_on_hp_periph_powerdown(
      BIT64(BUTTON_IO_NUM), ESP_GPIO_WAKEUP_GPIO_LOW));
  ESP_ERROR_CHECK(gpio_hold_en(BUTTON_IO_NUM));
  gpio_deep_sleep_hold_en();
  esp_deep_sleep_start();
}

