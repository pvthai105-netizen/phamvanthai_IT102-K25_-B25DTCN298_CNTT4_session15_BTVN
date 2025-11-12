#include<stdio.h>

int calculateTotal(int number){
	int sum=0;
	while(number!=0){
		int digit =number%10;
		number=number/10;
		sum=sum+digit;
	}
	return sum;
}
int main(){
	int number;
	printf("nhap vao so nguyen:");
	scanf("%d",&number);
	int result=calculateTotal(number);
	printf("tong cac so la : %d",result);
	return 0;
}

