#include<stdio.h>
#include<string.h>
#define MAX 100

int main(){
	char arr[MAX];
	printf("Nhap chuoi A: ");
	fgets(arr,MAX,stdin);
	arr[strcspn(arr,"\n")] = '\0';

	char arr1[MAX];
	printf("Nhap chuoi B: ");
	fgets(arr1,MAX,stdin);
	arr1[strcspn(arr1,"\n")] = '\0';

	if(strstr(arr, arr1) != NULL){
		printf("B la con cua A");
	} else {
		printf("B khong la con cua A");
	}

	return 0;
}
