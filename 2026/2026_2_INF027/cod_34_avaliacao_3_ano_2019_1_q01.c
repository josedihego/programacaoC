#include <stdio.h>
#include <stdlib.h>

#define T 100

int main(){
    char texto[T];
    char txt_alt[T];
    printf("Qual o texto: ");
    fgets(texto,T,stdin);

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
    txt_alt[q+1]= '\0';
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


    //iron maiden
    //adeiimnnor
    //a:a d:e i:i m:o r:r

    char atual = txt_alt[0];
    int i = 1;

    while(txt_alt[i]!='\0'){
        char prox = txt_alt[i];
        printf("%c",atual);
        while(atual==prox || atual+1==prox){
            i = i+1;
            atual = prox;
            prox = txt_alt[i];
        }
        atual = prox;
        printf(":%c ",txt_alt[i-1]);
        i = i+1;
        
    }
    if(txt_alt[i-1]!='\0'){
        printf("%c:%c",txt_alt[i-1],txt_alt[i-1]);
    }
    printf("\n");


}