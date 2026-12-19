#include <stdio.h>

int main(void) {
    int  horas = 24;
    int  minutos = 60;
    int segundos = 60;
    int  SegundosDias = horas * minutos * segundos;

    printf("Um dia tem: %d\n", SegundosDias);

    return 0;
}