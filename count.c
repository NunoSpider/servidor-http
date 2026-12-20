#include <stdio.h>
#include <string.h>

int main(void) {

    char pedido[] =  "GET /index.html HTTP/1.1";
    int count = 0;       
    for(int i = 0; pedido[i] !=  '\0'; i++){
        if(pedido[i] == ' ') {
            count = count + 1;   
            
        }
    }
        printf("%d\n", count);
        return 0;
        }
    
