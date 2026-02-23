#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_log.h"

#define led_pin 2

static const char *onff = "blink";

void app_main(void)
{

    gpio_reset_pin(led_pin);
    gpio_set_direction(led_pin, GPIO_MODE_OUTPUT);

    while (1)
    {
        gpio_set_level(led_pin, 1);
        vTaskDelay(2000/portTICK_PERIOD_MS);

        ESP_LOGI(onff , "Aai zhavin Sujal chi ");

        gpio_set_level(led_pin, 0);
        vTaskDelay(750/portTICK_PERIOD_MS);
        ESP_LOGI(onff, "LED OFF");
    }

}
