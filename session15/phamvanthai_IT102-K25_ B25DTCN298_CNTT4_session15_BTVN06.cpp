#include<stdio.h>
int arrange(int arr[],int size){
	int i,j;
	int temp;
	for(i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			if(arr[j]>arr[j+1]){
				temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	printf("mang sau khi sap xep tang dan: ");
	for(i=0;i<size;i++){
		printf(" %d\t",arr[i]);
	}
}
int main(){
	int i;
	int n;
	printf("nhap vao so phan tu n ");
	scanf("%d",&n);
	int number[n];
	for(i=0;i<n;i++){
		printf("number[%d]=",i);
		scanf("%d",&number[i]);
	}
	arrange(number,n);
}
