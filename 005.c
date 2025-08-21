#include <stdio.h>
#include <stdlib.h>

int main(){
    float sal_minimo = 1293.20; 
    float sal_usuario, soma;  

    printf("digite seu salario\n");
    scanf("%f", &sal_usuario);

    soma = sal_usuario / sal_minimo;

    printf("o usuario ganha %2.f a mais\n", soma);

    return 0;
}