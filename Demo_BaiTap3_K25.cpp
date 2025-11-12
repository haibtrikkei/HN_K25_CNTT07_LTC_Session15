#include <stdio.h>
int inputNumber();
int reverseNumber(int n);

int main(){
	int number = inputNumber();
	
	number = reverseNumber(number);
	printf("So dao nguoc la: %d",number);
}

/*
Vi?t hàm d?o ngu?c m?t m?t s? nguyên nh?p vào.

n = 123 -> 321
*/
int inputNumber(){
	int n;
	do{
		printf("Nhap so nguyen duong n: ");
		scanf("%d",&n);
		if(n<1){
			printf("Nhap lai n\n");
		}
	}while(n<1);
	return n;
}

int reverseNumber(int n){
	int result = 0;
	while(n>0){
		result = result*10 + n%10;
		n = n/10;
	}
	return result;
}
