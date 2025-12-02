//PROGRAM 8: Check Armstrong Number

#include <stdio.h>
#include <math.h>

int main() {
    int num, sum = 0, temp, r;
    printf("Enter number: ");
    scanf("%d", &num);
    temp = num;

    while(temp != 0) {
        r = temp % 10;
        sum += r*r*r;
        temp /= 10;
    }

    if(sum == num)
        printf("Armstrong Number");
    else
        printf("Not Armstrong");

    return 0;
}
