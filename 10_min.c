#include<stdio.h>
int main(){
     int arr[5],min;
    printf("enter the elements of array: ");
    for(int i=0;i<5;i++) {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<5;i++) {
        printf("%d",arr[i]);
    }
    min=arr[0];
    for(int i=1;i<5;i++) {
        if(min>arr[i]){
            min=arr[i];
        }
    }
    return 0;

}