#include <stdio.h>


int main() {

    int n;
    scanf("%d", &n);

    int h = (n + 11) / 2, w = n + 10;

    for(int i = 0; i < h; i++)
    {
        int st = 2 * i + 1, sp = (w - st) / 2;

        for(int j = 0; j < sp; j++)
        {
            printf(" ");
        }

        for(int j = 0; j < st; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    int sp = (w - n) / 2;

    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < sp; j++)
        {
            printf(" ");
        }

        for(int j = 0; j < n; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    

    return 0;
}
