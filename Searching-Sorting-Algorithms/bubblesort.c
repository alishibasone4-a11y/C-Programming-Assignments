#include<stdio.h>
void bubbleSort(int arr[], int n) {
    int i, j;
    for (i = 0; i < n-1; i++) {
        for (j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                
                int temp = 0;
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
int main(){
    int N=0;
    printf("enter length of array:");
    scanf("%d",&N);
    int arr[N];
    printf("enter array elements:");
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    bubbleSort(arr, N);
    printf("sorted array:");
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}