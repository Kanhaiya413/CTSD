#include<stdio.h>
#include<stdlib.h>
void insert(int arr[], int n ){
    for(int i=1;i<n;i++){
     int curr=arr[i];
     int prev=i-1;
     while(prev>=0 && arr[prev]>curr){
        arr[prev+1]=arr[prev];
        prev--;

     }
     arr[prev+1]=curr;
    }
}
void print(int arr[],int n){
for(int i=0;i<n;i++){
printf("%d",arr[i]);
}
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    printf("orignal array");
    print(arr, n);
    insert(arr, n);
    printf("sorted array");
    print(arr,n);
}