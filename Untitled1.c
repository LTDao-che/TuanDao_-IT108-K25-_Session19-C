#include<stdio.h>
#include <stdlib.h>

findMax(int *arr,int n){
	int i;
	int max = 0;
	for(i = 0;i<n;i++){
		if(*(arr+i)> max){
			max = *(arr+i);
		}
	}
	printf("Phan tu lon nhat: %d", max);
}

int main(){
	int n;
	scanf("%d", &n);
	int *arr = (int*)malloc(n* sizeof(int));
	for(int i =0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	findMax(arr,n);
	return 0;
}
