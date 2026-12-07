#include<stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){
    char texto[100];
    printf("Informe o texto: ");
    fgets(texto,100, stdin);
    
   
    int i =0;
    while(texto[i]!='\n'){
        i = i +1;
    }
    texto[i] = '\0';
    printf("Tamanho de %s é %d", texto,i);
    // a (inicio) e b (fim)
    int b = i-1;
    bool palindromo = true;
    for(int a = 0 ; a < i/2; a =a+1){
        if(texto[a]!=texto[b]){
            palindromo = false;
        }
        b = b-1;
    }
    if(palindromo){
        printf(" é palindromo\n");
    }
    else{
        printf(" NÃO é palindromo\n");
    }

}