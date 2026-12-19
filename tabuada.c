#include <stdio.h>

int  main(void){
    int numero = 7;
    int multiplicador = 0;

        for(multiplicador = 1;  multiplicador <= 10; multiplicador++ ){
            int resultado = numero * multiplicador;
            printf("%d * %d = %d\n",numero,multiplicador, resultado);
        }
        return 0;
    }

