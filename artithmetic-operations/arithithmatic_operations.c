#include<stdio.h>

int main(){
    int choice;
    int a,b;
    printf("1,addition\n");
    printf("2,substractio \n");
    printf("3,multiplication\n");
    printf("4,division\n");

    printf("enter your chooice:");
    scanf("%d",&choice);

    printf("enter two numbers:");
    scanf("%d%d",&a,&b);

    switch(choice){
        case 1:
            printf("sum=%d\n",a+b);
            break;
        case 2:
            printf("substraction=%d\n",a-b);
            break;
        case 3:
            printf("multiplication=%d\n",a*b);
            break;
        case 4:
            if(b!=0)
                printf("division=%d\n",a/b);
            else
                printf("division by zero error\n");
            break;
           default:
            printf("invalid choice\n");
    }
     return 0;
}