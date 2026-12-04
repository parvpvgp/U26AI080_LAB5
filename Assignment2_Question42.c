#include<stdio.h>
int main(){
    int i,j;
    for (i=1;i<=5;i++){
        for (j=1;j<=5-i;j++){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("*");
        }
        for (j=i-1;j>=1;j--){
            printf("*");
        }
        printf("\n");
    }
    for (i=6;i<=10;i++){
        for(j=1;j<=i-5;j++){
            printf(" ");
        }
        for(j=1;j<=10-i;j++){
            printf("*");
        }
        for(j=10-i-1;j>=1;j--){
            printf("*"); 
        }
        printf("\n");
    }
}