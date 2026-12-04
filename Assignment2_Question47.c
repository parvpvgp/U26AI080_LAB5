#include<stdio.h>
int main(){
    int n1,n2,sumn1=0,sumn2=0;
    printf("Enter the size of first array:");
    scanf("%d",&n1);
    printf("Enter the size of second array:");
    scanf("%d",&n2);
    int arrn1[n1];
    int arrn2[n2];
    for (int i=0;i<n1;i++){
        printf("Enter the %d element: ",i+1);
        scanf("%d",&arrn1[i]);
    }
    for (int i=0;i<n2;i++){
        printf("Enter the %d element: ",i+1);
        scanf("%d",&arrn2[i]);
    }
    for(int i=0;i<n1;i++){
        sumn1+=arrn1[i];
    }
    for(int i=0;i<n2;i++){
        sumn2+=arrn2[i];
    }
    int arrn3[2];
    arrn3[0]=sumn1;
    arrn3[1]=sumn2;
}
