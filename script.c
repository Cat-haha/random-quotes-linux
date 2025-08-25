#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const char *string_list[] = {
        "Apple",
        "Banana",
        "Cherry",
        "Date",
        "Elderberry"
    };

    int num_strings = sizeof(string_list) / sizeof(string_list[0]);

    // Seed the random number generator
    srand(time(NULL));

    // Choose a random string
    int chosen_index = rand() % num_strings;
    const char *chosen_string = string_list[chosen_index];

    printf("The randomly chosen fruit is: %s\n", chosen_string);

    // You can also choose a specific string by its index
    printf("The first fruit is: %s\n", string_list[0]);

    return 0;
}