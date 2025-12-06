#include <stdio.h>

int main()
{
    // Declare variables
    int number_of_animals = 0, quantity;
    int number_of_rabbits = 0, number_of_rats = 0, number_of_frogs = 0, total_number_of_animals = 0;
    int i;
    float percentage;
    char type;

    // Read the number of animals
    scanf("%d", &number_of_animals);

    // For each animal, read the quantity and type
    for (i = 0; i < number_of_animals; i++)
    {
        scanf("%d %c", &quantity, &type);

        // If the animal is a rabbit, increment the rabbit count
        if (type == 'C')
        {
            number_of_rabbits += quantity;
        }

        // If the animal is a rat, increment the rat count
        else if (type == 'R')
        {
            number_of_rats += quantity;
        }

        // If the animal is a frog, increment the frog count
        else if (type == 'S')
        {
            number_of_frogs += quantity;
        }
    }

    // Calculate the total number of animals
    total_number_of_animals = number_of_rabbits + number_of_rats + number_of_frogs;

    // Print the total number of animals
    printf("Total: %d animals\n", total_number_of_animals);

    // Print the number of each type of animal
    printf("Total of rabbits: %d\n", number_of_rabbits);
    printf("Total of rats: %d\n", number_of_rats);
    printf("Total of frogs: %d\n", number_of_frogs);

    // Calculate the percentage of each type of animal
    percentage = (number_of_rabbits * 100.00) / total_number_of_animals;
    printf("Percentage of rabbits: %.2f %%\n", percentage);

    percentage = (number_of_rats * 100.00) / total_number_of_animals;
    printf("Percentage of rats: %.2f %%\n", percentage);

    percentage = (number_of_frogs * 100.00) / total_number_of_animals;
    printf("Percentage of frogs: %.2f %%\n", percentage);

    // Return 0 to indicate success
    return 0;
}
