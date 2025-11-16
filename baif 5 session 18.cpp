#include <stdio.h>

void update(int a, int pos, int *arr, int *size){
    
    for(int i = *size; i > pos; i--){
        arr[i] = arr[i - 1];
    }

    arr[pos] = a;   
    (*size)++;     
}

int main() {
    int arr[10] = {1, 2, 3, 4, 5};
    int size = 5;

    int a, pos;

    printf("Nhap gia tri: ");
    scanf("%d", &a);

    printf("Nhap vi tri chen: ");
    scanf("%d", &pos);

    update(a, pos, arr, &size);

    printf("Mang sau khi cap nhat:\n");
    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}

