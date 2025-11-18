#include<stdio.h>
#include <stdlib.h>

void countValue(int *arr,int n,int x){
	int count = 0;
	for(int i =0;i<n;i++){
	if(x == *(arr+i)){
		count++;
	}
	}
	printf("So lan xuat hien: %d",count);
}	

int main(){
	int x;
	int n;
	printf("Nhap so luong phan tu: ");
	scanf("%d", &n);
	printf("Nhap gia tri can tim: ");
	scanf("%d", &x);
	int *arr = (int*)malloc(n * sizeof(int));
	for(int i =0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	
	countValue(arr,n,x);
	

	return 0;
}
