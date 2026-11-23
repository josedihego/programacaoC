#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main()
{
    int N;
    printf("Informe N:");
    scanf("%d", &N);
    int qnt = 0;
    int p1 = 3;
    int p2 = p1;
    while (qnt < N)
    {
        p2 = p2 + 2;
        bool primo2 = true;
        int div = 2;
        while (div < p2)
        {
            if (p2 % div == 0)
            {
                primo2 = false;
            }
            div = div + 1;
        }
        if (primo2)
        {
            bool primo1 = true;
            int div = 2;
            while (div < p1)
            {
                if (p1 % div == 0)
                {
                    primo1 = false;
                }
                div = div + 1;
            }
            if(primo1){
                if ((p2 - p1) == 2)
                {
                    printf("(%d,%d) ", p1, p2);
                    qnt = qnt + 1;
                }
            }
        }
        p1 = p2;
    }
}