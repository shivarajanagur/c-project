#include <stdio.h>

void reverse() {
    int n, reverse = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while (n != 0) {
        remainder = n % 10;                 // Extract the last digit
        reverse = reverse * 10 + remainder; // Append it to the reversed number
        n /= 10;                            // Remove the last digit from n
    }

    printf("Reversed number = %d\n", reverse);

    return 0;
}

