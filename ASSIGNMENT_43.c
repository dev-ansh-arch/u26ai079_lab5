#include<stdio.h>
int main(){
    int arr[10],sum=0;
    printf("Enter the Array : ");
    for(int i=0;i<=9;i++){
        scanf("%d",&arr[i]);

    }
    for(int i=0;i<=9;i++){
        sum+=arr[i];

    }
    printf("The total sum of all 10 elements of this Array is %d ",sum);
}