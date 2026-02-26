#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

int idades[5] = {12, 20, 70, 13, 4, 7, 5, 2, 20, 77, 88, 11, 65, 69, 71};
int pessoa = 0;
int idade;

void pergunta_idade(){
  printf("idade pessoa %d: %d anos\n", pessoa, idades[pessoa]);
  idade = idades[pessoa];
  pessoa++;
}


void app_main() {

  for(int i = 0; i < 15; i++)
  {
    printf ("=POLICIA CIVIL=\n");

    printf ("coloca sua idade aí:\n ");

    pergunta_idade();

    if (idade>=18 && idade<=50)
    {
      printf ("é permitido dirigir\n");
    }
    else
    {
      printf ("NÃO É PERMITIDO DIRIGIR-É PRESO\n");
      printf ("A VIATURA ESTÁ INDO AÍ CHEFÃO,VOCÊ RODOU!\n");
    }
vTaskDelay (5000 / portTICK_PERIOD_MS);

  }
}

