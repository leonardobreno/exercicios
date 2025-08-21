//exercicio 002
#include <stdio.h>
#include <stdlib.h>

int main(){
    int A;

    printf("digite um numero\n");
    scanf("%d", &A);

    if(A%2 == 0){// lembrar que % divide pelo resto
        printf("seu numero e par\n");
    }
    else{
        printf("seu numero e impar\n");
    }
    
}