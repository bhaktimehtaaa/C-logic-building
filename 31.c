// PROGRAM 31: Count Even & Odd Numbers in Array

#include<stdio.h>
int main(){
    int a[5]={1,2,3,4,5},i,e=0,o=0;
    for(i=0;i<5;i++)
        (a[i]%2==0)?e++:o++;
    printf("Even=%d Odd=%d",e,o);
}
