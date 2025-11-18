#include <stdio.h>

void sumNumbers(int n1,int n2,int *sum){
	 *sum = n1 + n2;
	
}

int main(){
	int a,b;
	int sum = 0;
	
	printf("Nhap so a: ");
	scanf("%d",&a);
	printf("Nhap so b: ");
	scanf("%d",&b);
	
	sumNumbers(a,b,&sum);
	
	printf("Tong 2 so: %d",sum);
	
}

