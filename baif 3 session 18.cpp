#include<stdio.h>
#include<string.h>
int sumptr(int a,int b,int *sum){
	*sum =a+b;
	
}
int main(){
	int sum;
	sumptr(3,5,&sum);
	printf("Gia tri cua  tong la %d",sum);
	return 0;
}
