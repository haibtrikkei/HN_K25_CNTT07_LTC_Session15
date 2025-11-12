#include <stdio.h>
#define MAX 100
int inputTotalElement();
void inputArray(int arr[], int n);
void displayArray(int arr[], int n);
int countMaxDisplayElement(int arr[], int n);
void findMaxDisplayElementOfArray(int arr[], int n);

int main(){
	int n, array[MAX];
	n = inputTotalElement();
	inputArray(array,n);
	displayArray(array,n);
	findMaxDisplayElementOfArray(array,n);
}

/*
Vi?t hàm tìm ph?n t? xu?t hi?n nhi?u nh?t trong m?ng.
Hàm dó tr? v? ph?n t? xu?t hi?n nhi?u nh?t và s? l?n xu?t hi?n 
s? ph?n t? dó trong m?ng 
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

int countMaxDisplayElement(int arr[], int n){
	int countMax  = 0, count;
	for(int i=0;i<n-1;i++){
		count = 1;
		for(int j=i+1;j<n;j++){
			if(arr[j]==arr[i]){
				count++;
			}
		}
		if(countMax<count){
			countMax = count;
		}
	}
	return countMax;
}

void findMaxDisplayElementOfArray(int arr[], int n){
	int max = countMaxDisplayElement(arr,n);
	printf("\nCac phan tu xuat hien nhieu nhat trong mang:\n");
	int count;
	for(int i=0;i<n;i++){
		count = 1;
		for(int j=i+1;j<n;j++){
			if(arr[j]==arr[i]){
				count++;
			}
		}
		if(count==max){
			printf("%d  ",arr[i]);
		}
	}
	printf("\nCac phan tu xuat hien %d lan trong mang",max);
}
