#include <stdio.h>
#include<stdlib.h>
int main(void) {
    int array[100] = {1,5,6,7,8 };
    int choice = 0;
    int index,value;
    int length;
    while (choice !=6) {
        printf("_______________Quan ly danh sach so nguyen___________");
        printf("1. Them phan tu vao vi tri bat ky \n");
        printf("2.Xoa phan tu tai vi tri bat ky \n");
        printf("3.Cap nhat gia tri tai vi tri bat ky\n");
        printf("4.Tim kiem phan tu trong mang\n");
        printf("5.In ra mang\n");
        printf("6.Thoat chuong trinh\n");
        printf("Enter lua chon cua ban: ");
        scanf("%d",&choice);

            switch (choice) {
                case 1:
                    printf("Enter index you want to insert:");
                    scanf("%d",&index);
                    printf("Enter value of element:");
                    scanf("%d",&value);
                    for ( int i = length; i > index; i-- ) {
                        array[i] = array[i-1];
                    }
                    array[index] = value;
                    length++;
                    printf("Mang sau khi them la:");
                    for ( int i = 0; i < length; i++ ) {
                        printf("%d,",array[i]);
                    }
                    printf("\n");
                    break;
                case 2:
                printf("Enter index you want delete:");
                scanf("%d",&index);
                    for ( int i = index; i < length - 1; i++ ) {
                        array[i] = array[i+1];
                    }
                    length--;
                    printf("Mang sau khi xoa la:");
                    for ( int i = 0; i < length; i++ ) {
                        printf("%d,",array[i]);
                    }
                    printf("\n");
                    break;
                case 3:
                    printf("Enter index you want to update: ");
                    scanf("%d",&index);
                    printf("Enter value you want to update:");
                    scanf("%d",&value);
                    array[index] = value;
                    printf("Mang sau khi cap nhat la:");
                    for ( int i = 0; i < length; i++ ) {
                        printf("%d,",array[i]);
                    }
                    printf("\n");
                    break;
                case 4:
                    printf("Enter value want to search:");
                    scanf("%d",&value);
                    int found = 0;
                    for ( int i = 0 ; i < length; i++) {
                        if ( array[i] = value) {
                            printf("Tim thay value %d tai vi tri array[%d]",value,i);
                            found = 1;
                        }
                    }
                    if ( found == 0 ) {
                        printf("Khong tim thay gia tri trong mang!\n");
                    }
                    break;
                case 5:
                    if ( length == 0) {
                        printf("Mảng rỗng!\n");
                        break;
                    }
                    printf("Mang hien tai la:");
                    for ( int i = 0; i < length; i++ ) {
                        printf("%d",array[i]);
                    }
                    printf("\n");
                    break;
                case 6:
                    exit(0);

            }
    }
}
