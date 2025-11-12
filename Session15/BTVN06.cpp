#include<stdio.h>

void sort(int numbers[], int size){
	int i,j;
	int temp;
	for(i=0;i<size;i++){
		for(j=0;j<size-1;j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
			}
		}
	}
}

int main(){
	int numbers[] = {6,23,12,87,32,36,21,1};
	int size = sizeof(numbers)/sizeof(int);
    sort(numbers,size);
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
	return 0;
}
