#ifndef CONFIG_H
#define CONFIG_H

typedef struct {
    float temp_max;
    float pressure_max;
} Config;

int load_config(Config *config);

#endif
