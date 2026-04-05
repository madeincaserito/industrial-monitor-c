#include <stdio.h>
#include <time.h>

#undef tm
#include "sensor.h"
#include "logger.h"

void log_event(SensorData data, const char* status) {
    FILE *file = fopen("data.txt", "a");
    if(file == NULL) return;

    time_t now = time(NULL);
    struct tm *t;
    t = localtime(&now);

    int monday = t->tm_mday;
    int mon = t->tm_mon+1;
    int year = t->tm_year+1900;
    int hour = t->tm_hour;
    int min = t->tm_min;
    int sec = t->tm_sec;
    
    fprintf(file, "%02d-%02d-%04d %02d:%02d:%02d | Temp: %.2f | Pressure: %.2f | Status: %s\n",
         monday, mon, year,
         hour, min, sec,
         data.temperature, data.pressure, status);

    fclose(file);
}
