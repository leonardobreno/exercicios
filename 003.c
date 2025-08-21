//exercicio 003
#include <stdio.h>
#include <stdlib.h>

int main(){
    int a, b, c;

    printf("digite um numero\n");
    scanf("%d", &a);

    printf("digite o outro numero\n");
    scanf("%d", &b);

    if(a == b){
        c=a+b;
        printf("a soma dos iguais e: %d\n", c);
    }else{
        c=a*b;
        printf("a multiplicacao e: %d\n", c);
    }
}