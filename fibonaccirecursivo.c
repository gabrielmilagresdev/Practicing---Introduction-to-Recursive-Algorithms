#include <stdio.h>
int fibonacci(int numero){
    if(numero == 0)
        return 0;
    if(numero == 1)
        return 1;
    return fibonacci(numero - 1) + fibonacci(numero - 2);
}
int main(){
    int numero;
    printf("Digite um numero: ");
    scanf("%d",&numero);
    printf("A posicao relativa desse numero na sequencia de fibbonacci e: %d",fibonacci(numero));
    return 0;
}