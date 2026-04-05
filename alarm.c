#include "alarm.h"


int check_alarm(SensorData data, Config config){
    if(data.temperature > config.temp_max || 
   data.pressure > config.pressure_max) {
        return 1;
    }
    return 0;
}
