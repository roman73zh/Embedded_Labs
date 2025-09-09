#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "driver/gpio.h"

static const char* TAG = "MAIN";

void app_main(void) {
    ESP_LOGI(TAG, "Turning GPIO 2 to output mode");
    gpio_set_direction(GPIO_NUM_2, GPIO_MODE_OUTPUT);
    while (true) {
        ESP_LOGI(TAG, "Setting high level to GPIO 2");
        gpio_set_level(GPIO_NUM_2, 1);
        vTaskDelay(pdMS_TO_TICKS(500));
        ESP_LOGI(TAG, "Setting low level to GPIO 2");
        gpio_set_level(GPIO_NUM_2, 0);
        vTaskDelay(pdMS_TO_TICKS(500));
    }
    
}