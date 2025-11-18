#include<stdio.h>
#include <stdlib.h>
int copyArray(int *src, int *dest, int n){
	for(int i = 0;i<n;i++){
		*(dest + i)=*(src+i);
		}
for(int i =0;i<n;i++){
		printf("%d ",*(dest+i));
	}

}
int main(){
	int n;
	printf("Nhap so luong phan tu cua mang: ");
	scanf("%d", &n);
	int *a = (int*)malloc(n * sizeof(int));
	for(int i =0;i<n;i++){
		scanf("%d",&a[i]);
	}
	int *b = (int*)malloc(n * sizeof(int));
	
	
	
	copyArray(a,b,n);
	
	return 0;
}
