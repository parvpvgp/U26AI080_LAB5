/* #include<stdio.h>
int main(){
    int i,j;
    for (i=1;i<=5;i++){
        for (j=1;j<=5-i;j++){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        for (j=i-1;j>=1;j--){
            printf("%d",j);
        }
        printf("\n");
    }
} 
*/

#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter the number of rows you want :");
    scanf("%d",&n);
    for (i=1;i<=n;i++){
        for (j=1;j<=n-i;j++){
            printf(" ");

        }
        for (j=1;j<=i;j++){
            printf("%d",j);
        }
        for (j=i-1;j>=1;j--){
            printf("%d",j);
        }
        printf("\n");
    }
    
}
