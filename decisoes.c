#include <stdio.h>

int main(void)
{
    int porta = 10;

    if (porta < 1 || porta >  65535 ) {
        printf("Porta Invalida!\n");
        
    } else if (porta < 1024) {
        printf("Porta reservada a admistrados\n");
    } else {
        printf("Porta %d: boa porta para o nosso servidor\n", porta);
    }
    return 0;



}
