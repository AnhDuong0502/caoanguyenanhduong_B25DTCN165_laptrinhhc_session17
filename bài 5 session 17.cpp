#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char arr1[100];
	fgets(arr1,100,stdin);
	arr1[strcspn(arr1,"\n")]='\0';
	char arr2[100];
	fgets(arr2,100,stdin);
	arr2[strcspn(arr2,"\n")]='\0';
	int flag=1;
	for(int i=0;i<100;i++){
		if(toupper(arr1[i])!=toupper(arr2[i])){
			flag==0;
			printf("2 chuoi giong nhau \n");
			return 0;
		}
	}
	if(flag==1){
		printf("2 chuoi giong nhau ");
	}
return 0;
}
