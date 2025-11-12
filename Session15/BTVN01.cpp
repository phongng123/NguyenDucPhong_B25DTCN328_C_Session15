#include<stdio.h>
#include<stdlib.h>

int caculateDifference(int number1, int number2){
	int result = abs(number1 - number2);
	return result;
}

int main(){
	int result = caculateDifference(50,20);
	printf("Result = %d\n", result);
	return 0;
}
