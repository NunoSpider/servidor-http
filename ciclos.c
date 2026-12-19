#include <stdio.h>

int main(void)
{
    int contador = 3;
    while (contador > 0) {
        printf("%d...\n", contador);
       // contador = contador - 1;
    
    }
    printf("Arrancar!\n");
    for (int i = 1; i <= 5; i++){
        printf("Pedido numero %d recebido\n",i);
    }
    return 0;
    }
