#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    int space=n-1;
    for(int i=1;i<=n*2;i=i+2){
        for(int k=space;k>=1;k--){
            printf(" ");   
        }
        space--;
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
    space=1;
    for(int i=(n-1)*2;i>1;i=i-2){
        for(int k=1;k<=space;k++){
            printf(" ");   
        }
        space++;
        for(int j=1;j<i;j++){
            printf("*");
        }
        printf("\n");
    }
}