#include <stdio.h>

int main()
{
    int k = 11;
    double M[12][12], sum = 0.0;
    char o;
    scanf("%c", &o);

    for (int i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            scanf("%lf", &M[i][j]);
        }
    }
    for (int i = 1; i <= 11; i++)
    {
        for (int j = 11; j >= k; j--)
        {
            sum += M[i][j];
        }
        k--;
    }
    if (o == 'S')
    {
        printf("%.1lf\n", sum);
    }
    else
    {
        printf("%.1lf\n", sum / 66.0);
    }
    return 0;
}