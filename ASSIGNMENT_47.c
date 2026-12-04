#include<stdio.h>
#include<limits.h>
int main(){
    int arr[10];
    printf("Enter the 1st Array : ");
    for(int i=0;i<=9;i++){
        scanf("%d",&arr[i]);
    }
    int brr[10];
    printf("Enter the 2nd Array : ");
    for(int i=0;i<=9;i++){
        scanf("%d",&brr[i]);
    }
    int result[10];
    for(int i=0;i<=9;i++){
        result[i]=arr[i]+brr[i];
    }
    printf("The resulting Array is : ");
    for(int i=0;i<=9;i++){
        printf("%d ",result[i]);
    }
    return 0;


    

}