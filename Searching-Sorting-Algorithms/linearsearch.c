#include<stdio.h>
int main(){
    int N,i,key;
    printf("enter length of array:");
    scanf("%d",&N);
    int arr[N];
    printf("enter array elements:");
    for(i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter element to search:");
    scanf("%d",&key);
    for(i=0;i<N;i++){
        if(arr[i]==key){
            printf("element found at index %d",i);
            return 0;
        }
    }
        printf("element not found");
        return 0;
}