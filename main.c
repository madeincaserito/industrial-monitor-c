#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include "sensor.h"
#include "alarm.h"
#include "logger.h"
#include "config.h"


int main() {
 
 Config config;

 if(!load_config(& config)) {
    printf("Error cargando config.txt\n");
    return 1;
 }
 printf("Config loaded:\n");
 printf("Temp max: %.2f\n", config.temp_max);
 printf("Pressure max: %.2f\n", config.pressure_max);
 
 while(1){
        SensorData data = read_sensor();
//mostrR DATOS EN CONSOLA

	printf("Temp: %.2f | Pressure: %.2f\n", data.temperature, data.pressure);
        if(check_alarm(data, config)) {
            printf("ALERTA!\n");
            log_event(data, "ALERTA");
        } else {
            log_event(data, "OK");
        }
    }

    //return 0;
    sleep(1);
}
