#include<stdio.h>
#include<stdbool.h>
int main(){
    int n,index=0;
    printf("Enter the total number of elements in an Array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the Array : ");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=1;i<=n-1;i++){
        bool flag=true;
        for(int j=0;j<=n-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                flag=false;
            }
        }
        if(flag==true) break;
    }
    printf("The BUBBLE SORTED Array is : ");
    for(int i=0;i<=n-1;i++){
        printf("%d ",arr[i]);
    }

}