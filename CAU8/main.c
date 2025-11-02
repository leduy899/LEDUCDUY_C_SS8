#include <stdio.h>

int main(void) {
    int rows,cols;
    printf("Nhap vao so hang:");
    scanf("%d",&rows);
    printf("Nhap vao so cot:");
    scanf("%d",&cols);
    int matrix[rows][cols];
    printf("---Nhap vao cac phan tu cua mang---\n");
    for ( int i = 0; i < rows; i++) {
        for ( int j = 0; j < cols; j++) {
            printf("Nhap phan tu tai vi tri matrix[%d][%d]",i,j);
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("---In ra cac phan tu cua mang---\n");
    for ( int i = 0; i < rows; i++) {
        for ( int j = 0; j < cols; j++) {
            printf("%d\t",matrix[i][j]);
        }
        printf("\n");
    }

}