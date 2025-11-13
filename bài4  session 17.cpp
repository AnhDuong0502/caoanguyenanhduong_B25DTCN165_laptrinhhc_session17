#include<stdio.h>
#include<string.h>
int main(){
	char arr[100];
	printf("Moi ban nhap chuoi:");
	fgets(arr,100,stdin);
	arr[strcspn(arr,"\n")]='\0';
	char chr;
	printf("Moi ban nhap ky tu muon xoa ");
	scanf("%c",&chr);
	arr[strcspn(arr,"\n")]='\0';
	for(int i=0;i<strlen(arr);i++){
		if(arr[i]==chr){
			for(int j=i;j<strlen(arr);j++){
			arr[j]=arr[j+1];
			}
			i--;
		}
		
	}
	printf("%s",arr);
	return 0;
}
