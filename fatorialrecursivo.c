#include <stdio.h>
#include <stdlib.h>
long int fatorial(long int numero){
    if(numero == 1){
        return 1;
    }
    return numero * fatorial(numero-1);
}
int main(){
    long int numero;
    printf("Digite um numero: ");
    scanf("%d",&numero);
    printf("O Fatorial de %d e: %d",numero,fatorial(numero));
    return 0;
}