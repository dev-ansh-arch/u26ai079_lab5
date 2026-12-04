#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("Enter the total number of elements in an Array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the Array : ");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    int max=INT_MIN;
    int Smax=INT_MIN;
    for(int i=0;i<=n-1;i++){
        if(max<arr[i]){
            Smax=max;
            max=arr[i];

        } 
        if(arr[i]>Smax && arr[i]!=max) Smax=arr[i];
    }
    printf("Max=%d\n",max);
    printf("Second Max=%d",Smax);

}