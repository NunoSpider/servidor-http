#include <stdio.h>

int main(void)
{
    int porta;
    printf("Em que porta queres o servidor?");
    if (scanf("%d", &porta) != 1) {
        printf("Isso não é um numero!\n");
        return 1;
    }

    if (porta < 1024 || porta > 65535) {
        printf("A porta %d não serve. Escolhe entre 1024 e 65535.\n", porta);
        return 1;
    }

    printf("Combinado: servidor na porta %d.\n", porta);
    return 0;

}
