#include<stdio.h>
int tong(int arr[],int n){
	int sum = 0;
	for(int i=0;i<n;i++){
		sum+=arr[i];
	}
	return sum;
}
int main(){
	int n,i;

	printf("nhap vao so phan tu n: ");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	int sum= tong(arr,n);
	printf("tong cac phan tu trong mang la:%d",sum);
}
