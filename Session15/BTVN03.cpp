#include<stdio.h>

int reversedNumber(int number){
	int digit;
	int reversed;
	while(number != 0){
		digit = number % 10;
		reversed = reversed * 10 + digit;
		number = number / 10;
	}
	return reversed;
}

int main(){
	int reversed = reversedNumber(56789);
	printf("%d", reversed);
	return 0;
}
