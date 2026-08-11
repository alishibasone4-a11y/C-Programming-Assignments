#include<stdio.h>
int main(){
    int n,sum=0;
    printf("enter a number to calculate sum of its digits:");
    scanf("%d",&n);
    while(n>0){
        sum=sum+(n%10);
        n=n/10;
    }
    printf("sum=%d\n",sum);

    return 0;
}