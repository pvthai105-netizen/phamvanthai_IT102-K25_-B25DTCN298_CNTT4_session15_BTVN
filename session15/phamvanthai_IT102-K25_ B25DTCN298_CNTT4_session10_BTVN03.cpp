#include<stdio.h>

int numberreverse(int n ){
	int dao=0;
	while(n != 0 ){
		dao= dao*10 +n%10;
		n/=10;
	}
	return dao;
}
int main(){
	int number;
	printf("nhap vao so nguyen: ");
	scanf("%d",&number);
	int sodaonguoc = numberreverse(number);
	printf("so dao nguoc:%d ",sodaonguoc);
	return 0;
}

