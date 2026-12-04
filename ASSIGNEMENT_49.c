#include<stdio.h>
#include<limits.h>
int main(){
    int n,index=0;
    printf("Enter the total number of elements in an Array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the Array : ");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=n-2;i++){
        int min=INT_MAX;
        for(int j=i;j<=n-1;j++){
            if(arr[j]<min){
                min=arr[j];
                index=j;

            } 

        }
        int temp=arr[index];
        arr[index]=arr[i];
        arr[i]=temp;
    }
    printf("The Selection sorted array is : ");
    for(int i=0;i<=n-1;i++){
        printf("%d  ",arr[i]);
    }

}