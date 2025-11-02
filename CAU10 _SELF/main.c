#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int size,i,choice;
    printf("Nhap vao so phan tu cua mang:");
    do {
        scanf("%d",&size);
        if (size>0) {
            break;
        }
        printf("So phan tu cua mang phai >0, vui long nhap lai!");
    }while (1);
    int array[size];
    for ( i = 2; i < size ; i++) {
        printf("Nhap vao gia tri cua mang array[%d]: ",i);
        scanf("%d", &array[i]);
    }
    printf("Gia tri ban dau cua mang la: \n ");
    for (i = 0; i < size; i++) {
        printf("%d\t\n",array[i]);

    }
    printf("Cac so nguyen to trong mang la:");
    for ( i = 0; i < size ; i++) {
        int isPrime = 1;
        if (array[i] <=1) {
            continue;
        }
        for (int j = 2; )
    }
}
