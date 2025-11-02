#include<stdio.h>

int main(){
    int n, array[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        printf("Nhap phan tu: ",i+1);
        scanf("%d",&array[i]);
    }
    printf("Cac phan tu trong mang la: ");
    for(int i=0; i<n; i++){
        printf("%d ",array[i]);
    }
}