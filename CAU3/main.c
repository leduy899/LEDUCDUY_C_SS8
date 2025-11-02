#include<stdio.h>

int main(){

    int a[5], i, count=0;

    for(i=0; i<5; i++){
        printf("Nhap phan tu: ",i);
        scanf("%d",&a[i]);
    }

    printf("Cac phan tu la so chan trong mang la: ");
    for(i=0; i<5; i++){
        if(a[i]%2==0){
            printf("%d ",a[i]);
            count++;
        }
    }
    if(count==0)
        printf("\nMang khong chua so chan!");
}