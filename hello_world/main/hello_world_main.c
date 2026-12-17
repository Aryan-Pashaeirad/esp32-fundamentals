#include <stdio.h>
#include "driver/gpio.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#define BUTTON_PIN GPIO_NUM_0
#define LED1_PIN   GPIO_NUM_2
#define LED2_PIN   GPIO_NUM_4

#define DEBOUNCE_MS 10
#define POLLING_MS  10

void app_main(void)
{
    // Configure button input
    gpio_reset_pin(BUTTON_PIN);
    gpio_set_direction(BUTTON_PIN, GPIO_MODE_INPUT);
    gpio_set_pull_mode(BUTTON_PIN, GPIO_PULLUP_ONLY);

    // Configure LED 1
    gpio_reset_pin(LED1_PIN);
    gpio_set_direction(LED1_PIN, GPIO_MODE_OUTPUT);

    // Configure LED 2
    gpio_reset_pin(LED2_PIN);
    gpio_set_direction(LED2_PIN, GPIO_MODE_OUTPUT);

    // Initialize system states
    int previous_button_state = 1;
    int led_state = 0;

    while (1)
    {
        int current_button_state = gpio_get_level(BUTTON_PIN);

        // Detect a change in button state
        if (current_button_state != previous_button_state)
        {
            // Software debouncing
            vTaskDelay(pdMS_TO_TICKS(DEBOUNCE_MS));

            int confirmed_button_state = gpio_get_level(BUTTON_PIN);

            // Confirm that the button state is stable
            if (confirmed_button_state == current_button_state)
            {
                previous_button_state = confirmed_button_state;

                // Detect a valid active-low button press
                if (previous_button_state == 0)
                {
                    led_state++;

                    if (led_state > 2)
                    {
                        led_state = 0;
                    }

                    printf("Current LED state: %d\n", led_state);
                }
            }
        }

        // State 0: Both LEDs OFF
        if (led_state == 0)
        {
            gpio_set_level(LED1_PIN, 0);
            gpio_set_level(LED2_PIN, 0);
        }

        // State 1: LED 1 ON
        else if (led_state == 1)
        {
            gpio_set_level(LED1_PIN, 1);
            gpio_set_level(LED2_PIN, 0);
        }

        // State 2: LED 2 ON
        else if (led_state == 2)
        {
            gpio_set_level(LED1_PIN, 0);
            gpio_set_level(LED2_PIN, 1);
        }

        vTaskDelay(pdMS_TO_TICKS(POLLING_MS));
    }
}