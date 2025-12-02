// PROGRAM 13: WAP to copy the details of one structure variable into another structure variable

#include<stdio.h>
#include<string.h>
struct student
{
    char name[20];
    int roll;
    float marks;

};
int main()
{
    struct student S1,S2;
    strcpy(S1.name,"SIDDHI");
    S1.roll=1040;
    S1.marks=75;

    S2=S1;
    printf("\n %s %d %f", S2.name,S2.roll,S2.marks);

    return 0;
    


}