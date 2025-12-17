#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("enter required storage:");
    scanf("%d",&n);
    int *ptr=(int*)malloc(n*sizeof(int));
    if(ptr==NULL){
        printf("Memory allocation failed\n");
        return 1;  // Exit the program if malloc fails
    }
    printf("enter the elements:");
    for(int i=0;i<n;i++){
      scanf("%d",&ptr[i]);
    }
     printf("your elements are");
    for(int i=0;i<n;i++){
      printf("%d",ptr[i]);
    }
    return 0;
}