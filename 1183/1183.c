#include <stdio.h>

int main()
{
    double m[12][12], sum = 0.0;
    char o[2];
    int k = 0;
    scanf("%s", &o);

    for (int i = 0; i < 12; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            scanf("%lf", &m[i][j]);
        }
    }
    for (int j = 0; j < 12; j++)
    {
        for (int i = j + 1; i < 12; i++)
        {
            sum += m[i][j];
            k++;
        }
    }
    if (o[0] == 'S')
    {
        printf("%.1lf\n", sum);
    }
    else
    {
        printf("%.1lf\n", sum / k);
    }

    return 0;
}