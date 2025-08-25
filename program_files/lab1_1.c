#include <stdio.h>
int main(){
	int num=10;
	int *ptr;
	ptr=&num;
	printf("value of pointer(address): %p\n",&ptr);
	printf("value at address: %d\n",*ptr);
}
