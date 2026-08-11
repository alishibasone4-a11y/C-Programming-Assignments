#include<stdio.h>
int main(){
    int a=25;
    int *ptr=&a;
    printf("%d\n",a);
    printf("%d\n",*ptr);
    printf("%lu\n",ptr);
    printf("%d\n",sizeof(a));
    return 0;
}