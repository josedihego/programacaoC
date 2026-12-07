#include<stdio.h>
#include<stdlib.h>
#include <stdbool.h>


int main(){
    int Q;
    printf("Informe o valor de Q:");
    scanf("%d",&Q);
    int sequencia[Q];
    sequencia[0] = 0;
    for(int n = 1; n < Q; n = n +1){
        int c1 = sequencia[n-1] - n;
        int c2 = sequencia[n-1] + n;

        if(c1 < 0){
            sequencia[n] = c2;
        }
        else{
            bool existe = false;
            int i = 0;
            while(i < n){
                if(sequencia[i]==c1){
                    existe = true;
                }
                i = i +1;
            }
            if(existe){
                sequencia[n] = c2;
            }
            else{
                sequencia[n] = c1;
            }
        }

    }
    printf("Sequência Bernardo Recamán Santos : \n");
    for(int i = 0; i < Q; i = i+1){
        printf("%d ", sequencia[i]);
    }
    printf("\n");
}