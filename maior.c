#include <stdio.h>

int decisao(int a, int b){
        if(a > b) {
        return a;
        } else {
          return b;
        }       
}

int main(void){
    int resultado =  decisao(4,7);
    printf("%d é o maior\n", resultado);
    return 0;
    
}
