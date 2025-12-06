#include <stdio.h>
int main()
{
    double soma = 0.0, M[12][12];
    char O;
    int j, i, k = 10;
    scanf("%s", &O);
    for (i = 0; i <= 11; i++)
    {
        for (j = 0; j <= 11; j++)
            scanf("%lf", &M[i][j]);
    }
    for (i = 0; i <= 10; i++)
    {
        for (j = 0; j <= k; j++)
            soma += M[i][j];
        k--;
    }
    if (O == 'S')
        printf("%.1lf\n", soma);
    else
    {
        printf("%.1lf\n", soma / 66.0);
    }
    return 0;
}