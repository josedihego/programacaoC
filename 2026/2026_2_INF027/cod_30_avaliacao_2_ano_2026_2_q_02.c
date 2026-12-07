#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define  N 3


int main(){
    int array[N];
    for(int i = 0 ; i < N; i = i +1){
        printf("Informe um valor: ");
        scanf("%d", &array[i]);
    }
    int MEX = 0;
    bool parar = false;
    while(parar == false){
        bool achou = false;
        for(int i = 0; i < N; i= i +1){
            if(array[i]==MEX){
                achou = true;
            }
        }
        if(achou == true){
            MEX = MEX+1;
        }
        else{
            parar = true;
        }

    }
    printf("MEX = %d\n", MEX);
}