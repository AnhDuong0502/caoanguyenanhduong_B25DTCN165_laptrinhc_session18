#include<stdio.h>
int main(){
	int y=97;
	int *x = &y;
	printf("Dia chi bien x la %p\n",&x);
	printf("Gia tri cua x la %d ",*x);
	return 0;
}
