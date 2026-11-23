#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


int main(void){
    int numero;
    printf("Informe o número a ser testado:");
    scanf("%d",&numero);

    bool primo=true;
    int i = 2;
    while(i < numero){
        if(numero%i==0){
            primo = false;
        }
        i = i +1;
    }

    bool chen = false;
    int proximo = numero +2;
    // primeiro teste: numero+2 é primo
    bool prox_primo = true;
    if(primo){
        int i = 2;
        while(i < proximo){
            if(proximo%i==0){
                prox_primo = false;
            }
            i = i +1;
        }
    }

    // segundo teste: será que ele é subprimo

    if(primo && prox_primo){
        printf("Número %d é primo de Chen\n", numero);
    }
    else if(primo){
        int i = 2;
        chen = false;
        while(i < proximo){
            if(proximo%i==0){
                int num1 = i;
                int num2 = proximo/i;
                bool primo1 = true;
                int a = 2;
                while(a < num1){
                    if(num1%a==0){
                        primo1 = false;
                    }
                    a = a +1;
                }
                bool primo2 = true;
                int b = 2;
                while(b < num2){
                    if(num2%b==0){
                        primo2 = false;
                    }
                    b = b+1;
                }
                if(primo1 && primo2){
                    printf("Número %d é primo de Chen\n", numero);
                }
                else{
                    printf("Número %d NÃO é primo de Chen\n", numero);
                }
            }
            i = i +1;
        }
    }
    else{
        printf("O número é inválido pois não é primo!\n");
    }
}