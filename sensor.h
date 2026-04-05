#ifndef SENSOR_H
#define SENSOR_H

typedef struct {
    float temperature;
    float pressure;
} SensorData;

SensorData read_sensor();

#endif