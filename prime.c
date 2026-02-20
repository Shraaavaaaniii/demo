#include <stdio.h>
#include <math.h> // Required for the sqrt function

/**
 * Checks if a given integer is a prime number.
 * 
 * @param n The number to check.
 * @return 1 if the number is prime, 0 otherwise.
 */
int isPrime(int n) {
    // Numbers less than or equal to 1 are not prime
    if (n <= 1) {
        return 0;
    }
    // 2 and 3 are prime numbers
    if (n <= 3) {
        return 1;
    }
    // Eliminate multiples of 2 and 3
    if (n % 2 == 0 || n % 3 == 0) {
        return 0;
    }
    
    // Check for factors from 5 upwards, skipping multiples of 2 and 3
    // We only need to check up to the square root of n
    for (int i = 5; i * i <= n; i = i + 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return 0; // Not prime if divisible by i or i+2
        }
    }
    
    return 1; // If no divisors were found, the number is prime
}

int main() {
    int number;

    // Prompt the user for input
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    // Call the isPrime function and display the result
    if (isPrime(number)) {
        printf("%d is a prime number.\n", number);
    } else {
        printf("%d is not a prime number.\n", number);
    }

    return 0;
}
