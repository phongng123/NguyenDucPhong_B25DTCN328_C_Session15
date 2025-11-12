#include<stdio.h>

int arraySum(int numbers[100], int size){
	int i;
	int sum = 0;
	printf("Nhap so phan tu:");
	scanf("%d", &size);
	for(i=0;i<size;i++){
		printf("Nhap phan tu thu %d: ", i);
		scanf("%d", &numbers[i]);
	}
	for(i=0;i<size;i++){
		sum += numbers[i];
	}
	printf("Tong cac phan tu: %d", sum);
	return sum;
}

int main(){
	int numbers[100];
	int size = sizeof(numbers)/sizeof(int);
	arraySum(numbers, size);
	return 0;
}
