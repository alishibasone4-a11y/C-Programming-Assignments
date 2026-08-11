#include<stdio.h>
int main(){
    int arr[]={10,20,30,40,50};
    int key=40;
    int low=0,high=4,mid;
    while(low<=high){
        mid=(low+high)/2;
        if(arr[mid]==key){
            printf("element found at index %d",mid);
            return 0;
        }
        else if(key>arr[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    printf("element not found");
    return 0;
}