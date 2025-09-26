/* Evan Nickason
1301309237
September 26, 2025
Question 1, Lab 3*/

#include <stdio.h>

int main() {
    int n = 5;
    int i;
    int j;

    for(i = 5; i <= n; i++) {

        for (j = 5; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}