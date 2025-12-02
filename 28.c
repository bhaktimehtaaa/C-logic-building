// PROGRAM 28: Print Sum of First N Natural Numbers

#include<stdio.h>
int main(){
    int n,i,s=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++) s+=i;
    printf("%d",s);
}
