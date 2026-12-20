#include <stdio.h>

int main(void)
{
    int x = 5;
    int *p = &x;

    printf("x vale %d\n", x);
    printf("x mora no endereço %p\n",(void*)&x);

    printf("*p vale %d\n", *p);

    *p = 10;
    printf("Depois de *p = 10, x vale %d\n", x);
    char pedido[] = "GET /index.html HTTP/1.1";
    char *c = pedido;
    while (*c != ' ') {
        printf("o dedo esta em: %c\n", *c);
        c++;
    }
    c++;
    printf("Depois do primeiro espaço vem: %s\n", c);
    return 0;
}