#include<stdio.h>
#include<string.h>
void number( int *a,int *b){
	int temp= *a;
	*a=*b;
	*b=temp;
}
int main(){
	int a=9,b=7;
	printf("2 so truoc khi doi cho la %d %d\n",a,b);
	
   number(&a,&b);
	printf("2 so sau khi doi cho la %d %d",a,b);
	return 0;
}
