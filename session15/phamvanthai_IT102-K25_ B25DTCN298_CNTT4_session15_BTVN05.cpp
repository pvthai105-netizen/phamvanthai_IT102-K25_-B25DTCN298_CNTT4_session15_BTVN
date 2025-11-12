#include<stdio.h>
int timmax(int arr[],int size){
	int maxcount=0;
	int maxvalue;
for(int i=0;i<size;i++){
	int count=1;	
	for(int j=i+1;j<size;j++){
		if(arr[i]==arr[j]){
			count++;
			}
		}
		if(maxcount<count){
			maxcount=count;
			maxvalue=arr[i];
		}
	}
	printf("phan tu %d xuat hien nhieu nhat %d lan",maxvalue,maxcount);
}
int main(){
	int i;
	int size;
	printf("nhap vao so phan tu n:");
	scanf("%d",&size);
	int arr[size];
	for(i=0;i<size;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	timmax(arr,size);
}
	
	
	


