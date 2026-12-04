#include <stdio.h>
int main(){
    int n,countpos=0,countneg=0,countzero=0;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        printf("Enter the %d element: ",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            countpos++;
        }
        else if(arr[i]<0){
            countneg++;
        }
        else
        countzero++;
        
    }
    printf("Total Positive number is:%d\n",countpos);
    printf("Total Negative number is:%d\n",countneg);
    printf("Total Zero number is:%d\n",countzero);
}