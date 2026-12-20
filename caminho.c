#include <stdio.h>


int main(void){


char pedido[] = "GET /index.html HTTP/1.1";
char *c = pedido;
    while (*c != ' ') {
        c++;
    }
    c++;
    while(*c != ' '){
        printf("%c", *c);
        c++;
        
    }
    printf("\n");
    return 0;

}