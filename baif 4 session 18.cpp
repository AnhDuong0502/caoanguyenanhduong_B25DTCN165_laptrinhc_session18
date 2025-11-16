#include<stdio.h>
#include<string.h>
void arrptr(int *arr){


	for(int i=0;i<5;i++){
		printf("arr[%d]=%d\n",i,*(arr+i));
	
		
	}
}
int main(){
	int arr1[5]={1,2,3,4,5};
	arrptr(arr1);
	return 0;
}	 
