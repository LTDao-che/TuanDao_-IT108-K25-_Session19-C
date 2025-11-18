#include<stdio.h>
#include <stdlib.h>

void average(int *arr,int n,float *result){
	int sum = 0;
	for(int i =0;i<n;i++){
		sum += *(arr+i);
	}
	*result = sum/n;
}	

int main(){
	int n;
	float result;
	scanf("%d", &n);
	int *arr = (int*)malloc(n * sizeof(int));
	for(int i =0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	average(arr,n,&result);
	printf("Gia tri TB : %.2f", result);

	return 0;
}
