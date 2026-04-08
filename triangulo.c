#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
    int base = atoi(argv[1]);
    if(argc == 2){
        for(int i = 1; i <= base; i++){
            for (int j = 1; j <= i; j++) {     // Loop Interno: Controla os ASTERISCOS
                printf("*");
            }
            printf("\n");
        } 
    }else{
        printf("digite a base do triangulo");
    }
    
    printf("\n\n Feito por PedroUlian (https://github.com/PedroUlian) (https://github.com/UlianAlt)");
    return 0;
}