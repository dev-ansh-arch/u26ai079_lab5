#include<stdio.h>
int main(){
    int arr[10],total_pos=0,total_neg=0,total_zero=0;
    printf("Enter the Array : ");
    for(int i=0;i<=9;i++){
        scanf("%d",&arr[i]);

    }
    for(int i=0;i<=9;i++){
        if(arr[i]>0) total_pos++;
        else if(arr[i]<0) total_neg++;
        else total_zero++;

    }
    printf("The total number of POSITIVE elements are %d \n",total_pos);
    printf("The total number of NEGATIVE elements are %d \n",total_neg);
    printf("The total number of ZERO elements are %d ",total_zero);
}

