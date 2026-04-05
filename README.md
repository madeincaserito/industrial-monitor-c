# Industrial Monitor System (C)

Sistema de monitoreo industrial simulado desarrollado en lenguaje C, con arquitectura modular y configuración dinámica.

## 🚀 Features

- Simulación de sensores (temperatura y presión)
- Detección de condiciones fuera de rango
- Sistema de alertas en consola
- Logging de eventos en archivo (`data.txt`)
- Timestamps en registros
- Configuración externa mediante archivo (`config.txt`)

## ⚙️ Configuración

Archivo `config.txt`:

TEMP_MAX=70  
PRESSURE_MAX=150  

Los valores pueden modificarse sin recompilar el programa.

## 🛠 Compilación

```bash
gcc main.c sensor.c alarm.c logger.c config.c -o monitor

## ▶️ Ejecución
./monitor

## Output
data.txt: registro de eventos
Consola: valores y alertas

## 🧪 Ejemplo de salida

Temp: 45.00 | Pressure: 120.00  
Temp: 80.00 | Pressure: 160.00  
ALERTA! Valores fuera de rango
