// PROGRAM 20: WAP to print a number pattern using nested loops, where each row prints the same number repeatedly in decreasing order

#include <stdio.h>

int main() {
    int i, j;  

    for(i = 9; i > 1; i--) {
        for(j = 9; j >= i; j--) {
            printf("%d", i);
        }
        printf("\n");
    }
    
    return 0;
}