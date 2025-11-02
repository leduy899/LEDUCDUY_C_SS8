#include <stdio.h>
#include <stdlib.h>
int main(void) {
   int choice,i,size;
   int flag = 0;
   int sumNumbers,multiNumbers;
   printf("Nhap vao so phan tu cua mang");
   do {
      scanf("%d",&size);
      if (size > 0) {
         break;
         }
      }while(1);
   int array[size];
   do {
      printf("**********************MENU************************\n");
      printf("1.Nhap vao gia tri phan tu cua mang\n");
      printf("2.In ra gia tri cac phan tu cua mang\n");
      printf("3.Tich cac phan tu cac chi so le ");

      switch(choice) {
         case 1:
            for ( i = 0; i < size; i++) {
               printf("array[%d] = ",i);
               scanf("%d",&array[i]);
            }
            flag = 1;
            break;
         case 2://hien thi gia tri cac phan tu cua mang
            if (flag == 1){
               for (i = 0; i < size; i++) {
                  printf("number = %d\t ",array[i]);
               }
            }else {
               printf("Hay nhap vao gia tri phan tu truoc!\n");
            }
            break;
         case 3:
            sumNumbers = 0;
            for (i  = 0; i < (sizeof(array)/sizeof(int)); i++) {
               if (array[i]%2 == 0) {
                  sumNumbers+= array[i];
               }
               printf("Tong cac phan tu chan trong mang: %d",sumNumbers);
            }
            break;
         case 4:
            multiNumbers = 1;
            for (i = 0; i < size; i++) {
               if (i%2 != 0) {
                  multiNumbers *= array[i];
               }
               printf("Tich cac phan tu co chi so le la: %d",multiNumbers);
            }
            break;
         case 5:
            printf("Cac phan tu le chia het cho 3 trong mang la:\n");
            for (i = 0; i < size; i++) {
               if ( array[i]%3 == 0 && array[i]%2 != 0) {
                  printf("");
               }
            }
            break;
         case 6:
            exit(0);
         default:
            break;
      }
   }while (1);
   }