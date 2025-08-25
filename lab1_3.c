#include <stdio.h>
void swap(int *a , int *b){
	int temp;
	temp = *a;
	*a=*b;
	*b=temp;
}
int main(){
	int x,y;
	printf("Enter 2 integrs" );
	scanf("%d %d",&x,&y);
	printf("Before swapping in main: x=%d , y=%d" , x,y);
	swap(&x,&y);
	printf("After swapping in main: x=%d , y=%d",x,y);
}

