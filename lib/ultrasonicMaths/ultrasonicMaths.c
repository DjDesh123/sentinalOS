#include "ultrasonicMaths.h"
#include <stdio.h>


static const char *TAG = "ultrasonic";



bool distance_check(float distance) {
    static const float OBSTACLE_THRESHOLD = 20.0f; 
    if (distance <= OBSTACLE_THRESHOLD) {
        printf(TAG, "Obstacle detected at %.2f cm", distance);
        return true;
    } else {
        printf(TAG, "No obstacle detected!");
        return false;
    }
}