
// FreeRTOS - Ejemplo gratuito completo 
#include <freertos/FreeRTOS.h> 
#include <freertos/task.h> 
#include <stdio.h> 
 
void tarea_led(void *pvParameters) { 
    while(1) { 
        printf("Tarea LED ejecutándose\n"); 
        vTaskDelay(1000 / portTICK_PERIOD_MS); 
    } 
} 
 
void tarea_sensor(void *pvParameters) { 
    while(1) { 
        printf("Tarea Sensor simulada\n"); 
        vTaskDelay(2000 / portTICK_PERIOD_MS); 
    } 
} 
void app_main() { 
// Crear tareas gratuitas - FreeRTOS es open source 
xTaskCreate(tarea_led, "LED Task", 2048, NULL, 1, NULL); 
xTaskCreate(tarea_sensor, "Sensor Task", 2048, NULL, 2, NULL); 
printf("Sistema FreeRTOS gratuito iniciado correctamente\n"); 
} 
