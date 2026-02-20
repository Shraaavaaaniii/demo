#include <stdio.h>

int main() {
    int num;

    // Prompt the user for input
    printf("Enter an integer: ");

    // Read the input number from the user
    scanf("%d", &num);

    // Check if the number is even or odd using the modulus operator
    if (num % 2 == 0) {
        printf("%d is even.\n", num);
    } else {
        printf("%d is odd.\n", num);
    }

    return 0;
}
