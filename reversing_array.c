#include<stdio.h>
void rev(int num[],int size){
    int end=size-1,first=0;
    while(first<end){
       int temp=num[first];
        num[first]=num[end];
        num[end]=temp;
        first++;
        end--;
    }
}
int main(){
    int num[]={1,2,3,4,5};
    int size=sizeof(num)/sizeof(num[0]);
    printf("orignal array:");
    for(int i=0;i<size;i++){
        printf("%d",num[i]);
    }
    printf("\n");
    rev(num , size);
    printf("reversed array:");
    for(int i=0;i<size;i++){
        printf("%d",num[i]);
    }
    return 0;
    
}