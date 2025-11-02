#include <stdio.h>

int main(void) {
    int array[100];
    int currentIndex = 0;
    int index,value;
    while (index != 100) {
       do {
           printf("Enter index:");
           scanf("%d",&index);
           if (index < 0|| index > currentIndex){
              printf("Enter index:");
           }
       }while (index < 0 || index > currentIndex);
        printf("Enter value:");
        scanf("%d",&value);
        for (int i = currentIndex; i >= index; i--) {
            array[i] = array[i - 1];

        }
        array[index] = value;
        printf("Mang sau khi them phan tu moi la:");
        for (int i = 0; i < currentIndex; i++) {
            printf("%d ", array[i]);
        }


    }

}