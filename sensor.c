#include <stdlib.h>
#include "sensor.h"

SensorData read_sensor() {
    SensorData data;
    data.temperature = (rand() % 100);
    data.pressure = (rand() % 200);
    return data;
}