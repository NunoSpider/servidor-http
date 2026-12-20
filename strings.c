#include <stdio.h>
#include <string.h>


int main(void)
{
    char pedido[] = "GET /index.html HTTP/1.1";


    printf("Pedido; %s\n", pedido);

    printf("Tamanho: %zu letras\n",strlen(pedido));
    printf("Primeira letra %c\n", pedido[0]);

    printf("Métedo: ");
    for (int i = 0;
    pedido[i] != ' '; i++) {
        printf("%c",pedido[i]);
    }
        printf("\n");
        return 0;
    }

