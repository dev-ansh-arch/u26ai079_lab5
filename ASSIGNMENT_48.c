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
    for(int i=0;i<=9;i++){
        int temp=arr[i];
        arr[i]=brr[i];
        brr[i]=temp;
    }
    printf("The resulting 1st Array is : ");
    for(int i=0;i<=9;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("The resulting 2nd Array is : ");
    for(int i=0;i<=9;i++){
        printf("%d ",brr[i]);
    }
    return 0;
}