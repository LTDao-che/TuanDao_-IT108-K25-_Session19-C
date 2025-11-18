#include<stdio.h>
void countEvenOdd(int *arr,int n, int *even, int *odd){
	for(int i =0;i<n;i++){
		if(*(arr+i)%2==0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
	
}	

int main(){
	int n;
	
	scanf("%d", &n);
	int *arr = (int*)malloc(n * sizeof(int));
	int even = 0;
	int odd =0;
	for(int i =0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	countEvenOdd(arr,n,&even,&odd);
    printf("chan: %d, le: %d", even, odd);
	
	return 0;
}
