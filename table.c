#include <stdio.h>

int main() {
    int num, i;

    // Prompt the user to enter a number
    printf("Enter a number to print its multiplication table: ");
    
    // Read the user input and store it in the 'num' variable
    scanf("%d", &num);
    
    // Print a header for the table
    printf("Multiplication Table of %d:\n", num);
    
    // Use a for loop to iterate from 1 to 10
    for (i = 1; i <= 10; i++) {
        // Print each line of the table in the format: num x i = result
        printf("%d x %d = %d\n", num, i, num * i);
    }
    
    return 0;
}
