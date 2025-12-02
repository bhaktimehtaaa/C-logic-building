// PROGRAM 21: WAP to swap two numbers using call by reference (pointers)

#include <stdio.h>

void swap(int *x, int *y) {
    int z;
    z = *x;
    *x = *y;
    *y = z;
}

int main() {
    int a = 10, b = 20;
    swap(&a, &b);
    printf("%d %d", a, b);
    return 0;
}