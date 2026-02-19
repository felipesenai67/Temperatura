#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

int temperatura = 67;


void app_main() {
 gpio_set_direction(5,GPIO_MODE_OUTPUT);
gpio_set_level(5,1);
 vTaskDelay(500 / portTICK_PERIOD_MS);
gpio_set_level(5,0);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  int RES = temperatura;
  if (RES > 40) {
     printf ("Ultrapassou 40 graus\n");
     printf("%d\n",RES);
     
 
     

     
     
     
     
 }











  while (true) {
    vTaskDelay (1000 / portTICK_PERIOD_MS);
   }
    
  }

