#include <stdio.h>
#include <stdlib.h>

int main(void){
    int a;

    printf("digite um numero\n");
    scanf("%d", &a);

    printf("posteriror: %d\n", a+1);
    printf("anterior: %d\n", a-1);

    return 0;
}