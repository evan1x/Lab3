/* Evan Nickason
1301309237
September 26, 2025
Question 1, Lab 3*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int gcd(int x, int y) {
    // Handle negative numbers
    x = abs(x);
    y = abs(y);

    // Algorithm
    while (y !=0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
        return x;
}

int main() {
    int num1;
    int num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    int result = gcd(num1, num2);
    printf("The GCD of %d and %d is: %d\n", num1, num2, result);
    return 0;
}