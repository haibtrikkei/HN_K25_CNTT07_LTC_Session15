#include <stdio.h>
#define MAX 100
int inputTotalElement();
void inputArray(int arr[], int n);
void displayArray(int arr[], int n);
void removeDublicateElement(int arr[], int n);


int main(){
	int n, array[MAX];
	n = inputTotalElement();
	inputArray(array,n);
	displayArray(array,n);
	removeDublicateElement(array,n);
	
}

/*
Vi?t hàm removeDuplicates(int arr[], int size) trong ngôn ng? 
C d? lo?i b? các ph?n t? trùng l?p trong m?ng m?t chi?u. 
Sau khi lo?i b?, các ph?n t? còn l?i trong m?ng ph?i du?c gi? 
nguyên th? t? ban d?u.

	n = 235314423
	
	In ra: 
	n = 23414
*/
int inputTotalElement(){
	int n;
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>MAX){
			printf("Nhap lai n\n");
		}
	}while(n<1 || n>MAX);
	return n;
}
void inputArray(int arr[], int n){
	for(int i=0;i<n;i++){
		printf("Nhap phan tu a[%d]=",i);
		scanf("%d",&arr[i]);
	}
}

void displayArray(int arr[], int n){
	printf("\nCac phan tu cua mang: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}

void removeDublicateElement(int arr[], int n){
	int i = 0, j;
	while(i<n){
		//check tat ca cac phan tu dung sau i ma trung lap voi i thi remove di
		j = i+1;
		while(j<n){
			if(arr[j]==arr[i]){
				//thuc hien xoa phan tu trung lap tai vi tri j
				for(int k=j;k<n-1;k++){
					arr[k] = arr[k+1];
				}
				n--;
			}else{
				//Khong trung lap thi tang len j de thoat vong lap while voi j
				j++;
			}
		}
		i++;		
	}
	printf("\nMang co cac phan tu khong trung lap: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}
