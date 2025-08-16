#include <stdio.h>
#include <stdlib.h>
int somarecursiva(int* vetor, int tamanho){
    tamanho = tamanho-1;
    if(tamanho<0)
        return 0;
    if(vetor[tamanho]>0)
        return vetor[tamanho] + somarecursiva(vetor,tamanho);
    else
        return 0 + somarecursiva(vetor,tamanho);
}
int main(){
    int tamanho, *vetor;
    printf("Digite o tamanho do vetor: ");
    scanf("%d",&tamanho);
    vetor = malloc(tamanho*sizeof(int));
    for(int i=0;i<tamanho;i++){
        printf("Digite o %d elemento do vetor: ",i+1);
        scanf("%d",&vetor[i]);
    }
    printf("A soma dos numeros inteiros e: %d",somarecursiva(vetor, tamanho));
    return 0;
}