#include <stdio.h>

int main(void) {
    int n,i;
    printf("Nhap vao so luong phan tu cua mang:");
    scanf("%d",&n);
    int array[n];
    printf("Hãy nhập vào giá trị lẻ cho mảng!\n");
    for ( i = 0; i < n; i++) {
        do {
            printf("Nhập vào array[%d]",i);
            scanf("%d",&array[i]);
            if (array[i] % 2 ==0) {
                printf("Error! %d là một số chẵn. Vui lòng nhập vào một số lẻ\n",array[i]);
            }
        }while( array[i] % 2 == 0);
    }
        printf("---Mảng sau khi nhập vào toàn số lẻ là---\n");
        for (int i = 0; i < n; i++) {
            printf("%d ",array[i]);
        }
        printf("\n");
}