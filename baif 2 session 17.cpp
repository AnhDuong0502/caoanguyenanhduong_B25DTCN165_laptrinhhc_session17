#include <stdio.h>
#include <string.h>

int main(){
	char arr[100];
	printf("Nhap chuoi: ");
	fgets(arr,100,stdin);
	arr[strcspn(arr, "\n")] = '\0';

	int choice;
	printf("\nMENU:\n");
    printf("1. Chuyen tat ca ky tu thanh CHU HOA\n");
    printf("2. Chuyen tat ca ky tu thanh chu thuong\n");
    printf("Nhap lua chon : ");
    scanf("%d", &choice);

    int length = strlen(arr);
    switch(choice){
    	case 1:
    		for(int i = 0;i < length;i++){
    			arr[i] -= 32;
    			printf("%c",arr[i]);
    			break;
			}

		case 2:
			for(int i = 0;i < length;i++){
    			arr[i] += 32;
    			printf("%c",arr[i]);
    			break;
			}

		default:
			printf("Loi!!");
	}

}
