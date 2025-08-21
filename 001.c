//exercicio 001:
#include <stdio.h>
#include <stdlib.h>

int main(){
    int A, B, soma;
    int C = 30;

    printf("Digite o primeiro numeri\n");
    scanf("%d", &A);

    printf("Digite o segundo numero\n");
    scanf("%d", &B);

    soma=A+B;

    if(soma < C){
        printf("A soma e menor que C:%d\n", C);
        printf("soma: %d\n", soma);
        printf("\n");
    }

    else{
        printf("Soma: %d\n", soma);
        printf("E maior que C: %d\n", C);
    }
}