#include <stdio.h>
int main() 
{
    float valor_da_conta;
    float valor_a_pagar;
    printf("Insira o valor da conta: ");
    scanf("%f", &valor_da_conta);
valor_a_pagar = (valor_da_conta*1.1);
printf("Valor cheio = %f\n", valor_a_pagar);
    return 0;
}