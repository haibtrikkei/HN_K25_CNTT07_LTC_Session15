#include <stdio.h>
int inputNumber();
void displayEachNumber(int n);

int main(){
	int number;
	
	number = inputNumber();
	displayEachNumber(number);
	
}

int inputNumber(){
	int n;
	do{
		printf("Nhap so nguyen duong: ");
		scanf("%d",&n);
		if(n<1){
			printf("Nhap lai number\n");
		}
	}while(n<1);
	return n;
}

/*
Vi?t hàm tính t?ng các ch? s? trong m?t s? nguyên.
*/
void displayEachNumber(int n){
	int sum = 0;
	int temp = n;
	while(n>0){
		sum = sum + n%10;
		n = n/10;
	}
	printf("\nTong cac chu so cua so %d la: %d",temp,sum);
}
