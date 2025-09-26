/* Evan Nickason
1301309237
September 26, 2025
Question 3b, Lab 3*/

#include <stdio.h>

int main() {
    int n = 5;
    int i;
    int j;
    int k;

    for(i = 1; i <= n; i++) {

        for(j = 1; j <= n - i; j++) {
            printf(" ");
        }

        for(k = 1; k <= i; k++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}