#include <stdio.h>

int main()
{
  int x[100];
  int highestValue, position = 0;
  int i;

  for (i = 0; i < 100; i++)
  {
    scanf("%d", &x[i]);
    if (x[i] > x[position])
    {
      highestValue = x[i];
      position = i;
    }
    else
    {
      highestValue = x[position];
    }
  }

  printf("%d\n", highestValue);
  printf("%d\n", position + 1);

  return 0;
}
