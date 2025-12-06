#include <stdio.h>

int main()
{
  int count, T, PA, PB, yr;
  double G1, G2;

  // Input the number of test cases
  scanf("%d", &T);

  for (count = 0; count < T; count++)
  {
    // Input initial populations (PA and PB) and growth rates (G1 and G2)
    scanf("%d %d %lf %lf", &PA, &PB, &G1, &G2);
    yr = 0;

    // Convert growth rates to decimal form
    G1 = (G1 / 100.0) + 1.0;
    G2 = (G2 / 100.0) + 1.0;

    // Calculate the number of yr it takes for PA to surpass or equal PB
    while (PA <= PB)
    {
      PA *= G1;
      PB *= G2;
      yr++;

      // Check if it takes more than 100 yr
      if (yr > 100)
      {
        printf("More than 1 century.\n");
        break;
      }
    }

    // Print the result if it takes less than or equal to 100 yr
    if (yr <= 100)
      printf("%d yr.\n", yr);
  }

  return 0;
}
