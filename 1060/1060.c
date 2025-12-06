//NAME:MD SAJIB AHMMAD 
//ID:0242310005341473

#include <stdio.h>

int main() {
    float valor;
    int positivos = 0;
    int i;

    for(i = 0; i < 6; i++) {
        scanf("%f", &valor);

        if(valor > 0) {
            positivos++;
        }
    }

    printf("%d valores positivos\n", positivos);

    return 0;
}
