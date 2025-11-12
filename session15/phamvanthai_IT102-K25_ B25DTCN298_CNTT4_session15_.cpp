#include<stdio.h>

int hieu(int x,int y){
	int hieu = x-y;
	return hieu;
}
int tich(int x,int y){
	int tich = x*y;
	return tich;
}
int main(){
	int tinhhieu=hieu(30,20);
	printf("tinh hieu = %d",tinhhieu);

	int tinhtich=tich(2,3);
	printf("\ntinh tich = %d",tinhtich);
	
	return 0;
}




