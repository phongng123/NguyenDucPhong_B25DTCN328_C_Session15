#include<stdio.h>

int caculateSum(int number){
	int sum = 0;
	int digit;
	while(number != 0){
        digit = number % 10;
    	number = number / 10;
    	sum = sum + digit;
    }
    return sum;
}

int main(){
    int sum = caculateSum(12345);
    printf("%d", sum);
	// Input: number
	// Output: Tong cua so
	return 0;
}
