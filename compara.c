#include <stdio.h>
#include <string.h>
int main(void)
{
    char metodo[] = "GET";
    char caminho[] = "/idex.html";
    if (strcmp(metodo, "GET") == 0)
    {
        printf("É um GET: o browser quer uma pagina.\n");
    }
    else 
    {
        printf("Método desconhecido.\n ");
    }
    if (strcmp(caminho, "/") == 0)
    {
        printf("Pediu a raiz do site.\n");
    }
    else 
    {
        printf("Pediu o ficheiro %s\n", caminho);
    }
    char pedido[] = "GET /index.html HTTP/1.1";
    if (strncmp(pedido, "GET ", 4) == 0) 
    {
        printf("O pedido começa por GET e um espaço.\n");
    }
    return 0;
}