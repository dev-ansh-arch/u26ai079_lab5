#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    int k=5;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j==i)  printf("%d",k==5);
            else printf("%d",k!=5);
        }
        printf("\n");
    }
}