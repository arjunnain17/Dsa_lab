#include <stdio.h>
void swap(int a,int b){
	int temp;
	temp=a;
	a=b;
	b=temp;
	printf("inside swap function: a=%d , b=%d \n", a,b);
}
int main(){
	int x,y;
	scanf("%d %d",&x,&y);
	printf("Before swap in main: x=%d, y=%d\n",x,y);
	swap(x,y);
	printf("After swap in main: x=%d,y=%d\n",x,y);
}

