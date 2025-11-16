#include <stdio.h>

int sort(int *arr, int size){
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size - i - 1; j++){
            if(*(arr + j) > *(arr + j + 1)){
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }

    printf("\nMang da xap xep: ");
    for(int i = 0; i < size; i++){
        printf("%4d", *(arr + i));
    }
}



int main(){
 int arr[5] = {5,1,9,2,8};
 int size = 5;
 for(int i = 0;i < size;i++){
  printf("arr[%d] = %d\n",i,arr[i]);
 }
 
 sort(arr, size);
 return 0;
}
