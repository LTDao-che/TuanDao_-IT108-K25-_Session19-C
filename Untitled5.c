#include<stdio.h>
#include <stdlib.h>
int compareArrays(int *a, int *b, int n){
	for(int i = 0;i<n;i++){
			if(*(a+i) != *(b+i)){
				return 0;
			}
		}
	return 1;


}
int main(){
	int n;
	printf("Nhap so luong phan tu cua mang(a && b): ");
	scanf("%d", &n);
	printf("Mang (a):\n");

	int *a = (int*)malloc(n * sizeof(int));
	for(int i =0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("\n");
	printf("Mang (b):\n");
	int *b = (int*)malloc(n * sizeof(int));
	for(int i =0;i<n;i++){
		scanf("%d",&b[i]);
	}
	
	
	
	int compare = compareArrays(a,b,n);
	if (compare == 1) {
        printf("\n1\n");
    } else {
        printf("\n0\n");
    }
	return 0;
}
