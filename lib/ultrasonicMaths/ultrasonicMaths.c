#include "ultrasonicMaths.h"
#include <stdio.h>


static const char *TAG = "ultrasonic";


bool distance_check(float distance) {
    if (distance < 10.0f) {
        printf(TAG, "Obstacle detected at %.2f cm", distance);
        return true;
    } else {
        printf(TAG, "No obstacle detected. Distance: %.2f cm", distance);
        return false;
    }
}