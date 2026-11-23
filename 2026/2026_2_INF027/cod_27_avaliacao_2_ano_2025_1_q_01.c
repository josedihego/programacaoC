#include <stdio.h>
#include <stdlib.h>

#define TAM 14
int main()
{
    int barra[TAM] = {9, 4, 3, 9, 1, 2, 4, 5, 1, 1, 9, 7, 0, 5};
    int qnts[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

    int pi;
    printf("Informe a posição inicial:");
    scanf("%d", &pi);
    int prox;
    printf("Informe a próxima posição:");
    scanf("%d", &prox);
    for (int i = pi - 1; i < prox; i = i + 1)
    {
        int e = barra[i];
        qnts[e] = qnts[e] + 1;
    }
    while (prox > 0)
    {
        pi = prox;
        printf("Informe a próxima posição:");
        scanf("%d", &prox);
        // da esquerda para a direita
        if (pi < prox)
        {
            for (int i = pi; i < prox; i = i + 1)
            {
                int e = barra[i];
                qnts[e] = qnts[e] + 1;
            }
        }
        // da direita para esquerda
        else
        // prox = 3 (2)
        {
            for (int i = pi-2; i+1 >= prox; i = i - 1)
            {
                int e = barra[i];
                qnts[e] = qnts[e] + 1;
            }
        }
    }
    printf("\n");
    for (int i = 0; i < 10; i = i + 1)
    {
        printf("%d ", qnts[i]);
    }
    printf("\n");
    // FINAl
    for (int n = 0; n <= 9; n = n + 1)
    {
    }
}