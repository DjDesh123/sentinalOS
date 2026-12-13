#include "components/servo/servo.h"
#include "components/ultrasonic/ultrasonic.h"



void app_main() {
    
    ultrasonic_init();


    while (1) {
        vTaskDelay(pdMS_TO_TICKS(1000)); // Delay for 1 second
        detect_obstacle();
    }

}