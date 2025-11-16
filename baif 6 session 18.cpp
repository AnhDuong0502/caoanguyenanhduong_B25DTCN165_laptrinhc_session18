#include <stdio.h>
void find(int *arr,int size){
 int value;
 printf("Nhap gia tri can tim: ");
 scanf("%d",&value);
 
 int flag = -1;
 for(int i = 0;i < size;i++){
  if(value == *(arr + i)){
   flag = i;
   break;
  }
 }
 
 if(flag != -1){
  printf("Gia tri can tim nam o vi tri: %d",flag);
 } else {
  printf("Khong tim thay gia tri %d trong mang.\n", value);
 }
}

int main(){
 int arr[] = {1,2,4,5,6};
 int size = 5;
 
 find(arr, size);
 
 return 0;
}
