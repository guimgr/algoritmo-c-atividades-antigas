#include <stdio.h>
int main() {

    /*agora se o cliente atrasar a entrega tem multa de 10% com base no aluguel, 
    e 1/10 dos pedidos atrasam, e ele quer o valor do mes*/

    int qfita;
    float valuguel, vmulta, valugmt;

    printf ("Indique a Quantidade de fitas: \n");
    scanf ("%d", &qfita);

    printf ("Quanta Custa uma Fita ? : \n");
    scanf ("%f", &valuguel);

    valugmt = (qfita/30)*(valuguel*1.1);

    printf ("O valor arrecado com multas nesse mes foi: %f\n", valugmt);
    return 0; 
}
