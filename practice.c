#include<stdio.h>
#include<stdlib.h>
void insert(int arr[],int n){
for(int i=1;i<n;i++){
int curr=arr[i];
int prev=i-1;
while(prev>=0 && arr[prev]>curr){
arr[prev+1]=arr[prev];
prev--;
}
curr=arr[prev+1];
}
}
void print(int arr[] ,int n){
    for(int i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }
}

int main(){
    int n;
    printf("number of element");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("orignal array");
    print(arr , n);

    insert(arr,n);
    printf("sorted array");
    print(arr , n);
    return 0;
}