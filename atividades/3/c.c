#include <stdio.h>
int main(){
    /*Sabendo ainda que 2% de fitas se estragam ao longo do ano, e um
décimo do total é comprado para reposição, exiba a quantidade de fitas
que a locadora terá no final do ano. preguica de escrever*/

int qfita, qtfita;

 printf ("Indique a Quantidade de fitas Anuais: \n");
 scanf ("%d", &qfita);

qtfita = (qfita*0.98) + (qfita/10);

printf ("A quantidade total de fitas do ano e: %d\n", qtfita);

    return 0;
}
