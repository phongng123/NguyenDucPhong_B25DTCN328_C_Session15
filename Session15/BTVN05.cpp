#include<stdio.h>

int mostFrequenElement(int arr[], int size){
	int i,j;
	int counted[100];
	int maxCount = 0;
	int maxValue;
	for(i=0;i<size;i++){
		if(counted[i] == 1) continue;
		int count = 1;
		for(j=i+1;j<size;j++){
			if(arr[i] == arr[j]){
				count++;
				counted[j] = 1;
			}
		}
		if(maxCount < count){
		    maxCount = count;
		    maxValue = arr[i];
		}
	}
	return maxValue;
}

int main(){
	int arr[]= {1,2,3,1,1,2,4,4,4,1};
	int size = sizeof(arr)/sizeof(int);
	int maxValue = mostFrequenElement(arr,size);
	printf("Phan tu xuat hien nhieu lan nhat: %d", maxValue);
	return 0;
}
