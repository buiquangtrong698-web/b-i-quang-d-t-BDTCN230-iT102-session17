#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main (){
	int choice ;
	char str[200] ;
	
	printf("=============menu=============\n") ;
	printf("1. chuyen thanh chu hoa :\n");
	printf("2. chuyen thanh chu thuong : \n");
	printf("nhap lua chon :");
	scanf("%d",&choice);
	
	getchar(); 
	printf("nhap vao chuoi ky tu :");
	fgets(str , sizeof(str) , stdin );
	str[strcspn(str,"\n")] = '\0';
	
	if(choice == 1 ){
		for(int i = 0 ; str[i] != '\0' ; i++){
			str[i] = toupper (str[i]);
		} 
		printf("chuoi sau khi chuyen thanh chu hoa la : %s\n",str); 
	} else if (choice == 2 ){
		for (int i = 0 ; str[i] != '\0' ; i++){
			str[i] = tolower (str[i]); 
		} 
		printf("chuoi sau khi chuyen thanh chu thuong la : %s\n",str); 
	} else {
		printf("lua chon khong hop le "); 
	} 
	
	return 0; 
} 
