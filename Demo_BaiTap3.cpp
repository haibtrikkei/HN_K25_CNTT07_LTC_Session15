#include <stdio.h>
#include <string.h>
#define maxCount 100
void inputString(char str[]);
void reverseString(char str[]);

int main(){
	char value[100];
	
	inputString(value);
	reverseString(value);
	
	printf("Chuoi sau khi dao nguoc: %s",value);
}

/*
Vi?t hàm d?o ngu?c m?t chu?i nh?p vào.

abc -> cba
*/
void inputString(char str[]){
	printf("Nhap vao 1 chuoi bat ky: ");
	fflush(stdin);
	fgets(str,maxCount,stdin);
	
	//Xu ly ki tu xuong dong o bien str
	str[strcspn(str,"\n")] = '\0';
}

void reverseString(char str[]){
	char ch;
	int n = strlen(str);
	for(int i=0;i<n/2;i++){
		ch = str[i];
		str[i] = str[n-1-i];
		str[n-1-i] = ch;
	}
}
