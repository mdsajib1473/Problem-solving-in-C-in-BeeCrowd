#include <stdio.h>
#include <stdlib.h>

int main() {

    int X, Y, N,temp, total = 0;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        
        scanf("%d %d", &X, &Y);

        if (X > Y) {
           temp = X;
            X = Y;
            Y =temp;
        }

        total = 0;

        for (X++; X < Y; X++) {
            if (X % 2 == 1) {
                total = total + X;
            }
        }

        printf("%d\n", total);
    }

    return 0;
}

