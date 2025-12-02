// PROGRAM 11: WAP to find GCD

#include<stdio.h>
int main() {
    int n1,n2,r;
    printf("enter two number:");
    scanf("%d %d", &n1, &n2);
    
    while(n2 != 0){
        r = n1 % n2;
        n1 = n2;
        n2 = r;


    }
    printf("GCD = %d",  n1);
    return 0;

}