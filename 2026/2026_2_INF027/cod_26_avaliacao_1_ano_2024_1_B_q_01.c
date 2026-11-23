#include <stdio.h>
#include <stdlib.h>

int main(){
    int numero;
    printf("Informe um número: ");
    scanf("%d",&numero);
    int qnt = 1;
    int tam;
    if(numero%2==0){
        tam = numero/2;
    }
    else{
        tam = (numero*3 +1)/2;
    }
    int sequencia[tam];

    sequencia[0] = numero;
    while(numero != 1){
        if(numero%2==0){
            numero = numero/2;
        }
        else{
            numero = (numero * 3)+1;
        }
        sequencia[qnt] = numero;
        qnt = qnt+1; 
    }
    printf("tamanho sequência é %d",qnt);
    printf("(");
    for(int i = 0 ; i < qnt-2; i = i +1){
        printf("%d, ", sequencia[i]);
    }
    printf("%d ", sequencia[qnt-2]);

    printf("e %d)",sequencia[qnt-1]);
}