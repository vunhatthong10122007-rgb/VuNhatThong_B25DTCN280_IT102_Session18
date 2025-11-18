#include <stdio.h>
#include <stdlib.h>

int main() {
	int a=100;
	int *ptr = &a;
	printf("Dia chi cua bien la: %d\n", &a);
	printf("Dia chi cua bien cach 2 la: %d\n",(void*)ptr);
	printf("Gia tri bien la: %d\n", a);
	printf("Gia tri bien cach 2 la: %d\n", *ptr);
	
	return 0;
	
}
