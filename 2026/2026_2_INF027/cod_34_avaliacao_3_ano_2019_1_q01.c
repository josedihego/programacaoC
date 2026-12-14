#include <stdio.h>
#include <stdlib.h>

#define T 100

int main(){
    char texto[T];
    char txt_alt[T];
    printf("Qual o texto: ");
    fgets(texto,100,stdin);

    int p = 0;
    int q = 0;
    while(texto[p]!='\n'){
        if(texto[p]!= ' '){
            txt_alt[q] = texto[p];
            q = q + 1;
        }
        p = p +1;
    }
    txt_alt[q]= '\0';
    printf("texto sem espaços é: %s\n",txt_alt);

    // insetion sort: algoritmo de ordenação por inserção
    for(int j=1; j < q; j = j+1){
        char chave = txt_alt[j];
        int i = j-1;
        while(i >= 0 && chave < txt_alt[i]){
            txt_alt[i+1] = txt_alt[i];
            i = i -1;
        } 

        txt_alt[i+1] = chave;
    }
    printf("texto sem espaços e ordenado é: %s\n",txt_alt);

    q = 0;


}