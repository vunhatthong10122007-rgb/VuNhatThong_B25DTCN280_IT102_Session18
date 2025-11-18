#include<stdio.h>
#include<stdlib.h>

int swapNumber(int *a, int *b){
	int tmp=*a;
	*a = *b;
	*b = tmp;
}
int main() {
	int a,b;
	printf("nhap 2 so a, b: \n");
	scanf("%d %d", &a,&b);
	printf("Gia tri truoc hoan doi : a=%d ; b=%d\n", a,b);
	swapNumber(&a,&b);
	printf("gia tri sau hoan doi : a=%d, b=%d", a,b);
	return 0;
	
}
