// PROGRAM 22: WAP to check whether a number is a palindrome or not

#include <stdio.h>

int main() {
    int num, originalNum, remainder, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;  

    while (num != 0) {
        remainder = num % 10;              
        reverse = reverse * 10 + remainder;
        num = num / 10;                    
    }

    if (originalNum == reverse)
        printf("%d is a Palindrome number.", originalNum);
    else
        printf("%d is not a Palindrome number.", originalNum);

    return 0;
}