//find the total numbers of triplets in the array whose sum is equal to the 
//given value x
#include<stdio.h>
int main() {
    int arr[4],x,triple_pairs=0;
     printf("enter a num: ");
    scanf("%d",&x);
    printf("enter the elements of array: ");
    for(int i=0;i<=3;i++) {
        // int a=i+1;
        // printf("\nenter the element number: %d\n",i);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=3;i++) {
       printf("%d ",arr[i]);
    }
    for(int i=0;i<=3;i++) {
        for(int j=i+1;j<=3;j++){
            for(int k=j+1;k<=3;k++){
                if(arr[i]+arr[j]+arr[k]==x){
                    triple_pairs++;
                }
            }
        }
    }
    printf("%d",triple_pairs);
    return 0;
}