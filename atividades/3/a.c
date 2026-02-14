#include <stdio.h>
int main() {
   
   //na a) a quantidade alugada = 1/3 das totais
   
    int qfita;
    float valuguel, faloc;

    printf ("Indique a Quantidade de fitas: \n");
    scanf ("%d", &qfita);

    printf ("Quanta Custa uma Fita ? : \n");
    scanf ("%f", &valuguel);

qfita = (qfita/3);
faloc = (qfita*valuguel) * (12);

printf ("Faturamento Anual da locadora = %f\n", faloc);
    return 0;
}
