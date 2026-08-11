#include<stdio.h>
int main(){
    int A=20;
    int*Aptr=&A;
    int**AAptr=&Aptr;
    printf("%d\n",**AAptr);  
    return 0;

    test changes
}