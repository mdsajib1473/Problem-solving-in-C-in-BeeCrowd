#include <stdio.h>

int main() {
    int alcohol, gasoline, diesel, entrada;
    alcohol = 0;
    gasoline = 0;
    diesel = 0;

    do {
        scanf("%d", &entrada);

        if(entrada == 1)
            alcohol++;
        else if(entrada == 2)
            gasoline++;
        else if(entrada == 3)
            diesel++;
    }
    while(entrada != 4);

    printf("MUITO OBRIGADO\n");
    printf("alcohol: %d\n", alcohol);
    printf("Gasolina: %d\n", gasoline);
    printf("Diesel: %d\n", diesel);

    return 0;
}