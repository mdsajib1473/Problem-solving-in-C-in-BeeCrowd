#include <stdio.h>
int main()
{
    double sum = 0.0, M[12][12];
    char T[2];
    int C, i, j;
    scanf("%d", &C);
    scanf("%s", &T);
    for (i = 0; i <= 11; i++)
    {
        for (j = 0; j <= 11; j++)
        {
            scanf("%lf", &M[i][j]);
            if (j == C)
                sum += M[i][j];
        }
    }
    if (T[0] == 'S')
        printf("\n%.1lf\n", sum);
    else
    {
        printf("%.1lf\n", sum / 12.0);
    }
    return 0;
}