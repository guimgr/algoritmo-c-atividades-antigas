#include <stdio.h>
int main()
{
float tg, dp, vm, cm, dpl;

printf("Insira quantos KM o carro faz com 1L: ");
scanf("%f", &dpl);

printf("Insira o tempo gasto na viagem(h): ");
scanf("%f", &tg);

printf("Insira a distancia percorrida(km): ");
scanf("%f", &dp);

    vm = (dp/tg);

    cm = (dp/dpl); 

    printf("KM por L: %f\n", dpl);
    printf("Tempo gasto na viagem: %f\n", tg);
    printf("Distancia Percorrida: %f\n", dp);
    printf("Velocidade Media(km/h): %f\n", vm);
    printf("Consumo Total: %f\n", cm);

    return 0;
}