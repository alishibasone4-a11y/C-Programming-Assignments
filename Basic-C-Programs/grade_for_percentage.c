#include<stdio.h>
int main(){
    int per;

    printf("enter percentage of student to get the grade:");
    scanf("%d",&per);

    if(per>= 75)
        printf("Grade= A");
        else if (per >=60)
        printf("Grade= B");
        else if (per >=50)
        printf("Grade= C");
        else if (per >=40)
        printf("Grade= D");
        else
        printf("Grade= F");

        return 0;
}