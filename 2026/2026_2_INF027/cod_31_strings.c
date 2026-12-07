#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>

int main(){
    char texto[200];

    printf("Informe seu nome completo: ");

    fgets(texto,200,stdin);

     printf("OLÁ ");
    for(int i = 0 ; texto[i]!='\0'; i = i+1){
        if (texto[i] >= 'a' && texto[i] <= 'z'){
            texto[i] = texto[i] - 32;
            fflush(stdout);
            printf("%c", 7);
            sleep(1); 
        }
        printf("%c", texto[i]);
    }
    printf("\n");
   
}
