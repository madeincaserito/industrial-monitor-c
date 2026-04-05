#include <stdio.h>
#include <string.h>
#include "config.h"


/* Resumen
fgets → lee línea por línea
strncmp → compara texto
sscanf → extrae el número
*/

int load_config(Config *config) {
    FILE *file = fopen("config.txt", "r");
    if(file == NULL) {
        printf("Error: config file not found\n");
    return 0;

    }

    char line[100]; //Hasta 100 lineas

    while(fgets(line, sizeof(line), file)) {
        if(strncmp(line, "TEMP_MAX=", 9) == 0) {
            sscanf(line, "TEMP_MAX=%f", &config->temp_max);
        }
        else if(strncmp(line, "PRESSURE_MAX=", 13) == 0) {
            sscanf(line, "PRESSURE_MAX=%f", &config->pressure_max);
        }
    }

    fclose(file);
    return 1;
}
