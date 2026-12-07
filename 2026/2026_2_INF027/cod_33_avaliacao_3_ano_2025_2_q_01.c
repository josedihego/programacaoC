#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define T 100

int main(){
    char msg [T];
    char alf [T];
    printf("Informe a mesagem: ");
    fgets(msg, T, stdin);
    printf("Informe o alfabeto: ");
    fgets(alf,T,stdin);

    int tm = 0;
    while(msg[tm]!='\n'){
        tm = tm +1;
    }
    int ta = 0;
    while(alf[ta]!='\n'){
        ta = ta +1;
    }

    bool e_alien = true;

    for(int i = 0; i < tm; i = i +1){
        char letra = msg[i];
        //serś que a letra esta no alf
        bool esta = false;
        for(int j=0; j < ta; j = j+1){
            if(letra==alf[j]){
                esta = true;
            }
        }
        if(esta==false){
            e_alien = false;
        }
    }
    if(e_alien){
        printf("Provalvelmente Alien, veja em Begonia\n");
    }
    else{
        printf("Não é alien! Mas eles existem!\n");
    }

}