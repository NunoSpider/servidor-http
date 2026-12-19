#include <stdio.h>

int main(void)
{
    int idade = 30;
    double altura = 1.78;
    char inicial = 'N';

    printf("Idade: %d\n", idade);
    printf("Altura: %.2f metros\n", altura);
    printf("Inicial: %c\n", inicial);

    idade = idade + 1;
    printf("Para o ano: %d\n", idade);

    printf("7 / 2 = %d\n", 7/2);
    printf("7 %% 2 = %d\n", 7 % 2);
    return 0;


}