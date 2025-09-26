/* Evan Nickason
1301309237
September 26, 2025
Question 1, Lab 3*/

#include <stdio.h>
#include <math.h>

int main() {
    int x = 1;
    int terms;
    printf("Enter amount of terms: ");
    scanf("%d", &terms);
    
    for(x = 1; x <= terms; x++) {
        printf("%d cubed is: %.0f\n", x, pow(x, 3));
    }

    return 0;
}