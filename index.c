#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int Checklength(char *ptr){
	if(strlen(ptr)>16){
		printf("It has 16++ carctes(BETTER)\n");
		return 1;
	}else if((strlen(ptr)>12)&&(strlen(ptr)<16)){
		printf("It has 12 - 16 caracter(NOT BAD)\n");
		return 2;
	}else{
		printf("its has less than 12 caracter(BAD)\n");
		return 0;
	}
}
int checkUppercase(char *ptr){
	for(int i=0;i<strlen(ptr);i++){
		if((ptr[i]>=65)&&(ptr[i]<=90)){
			printf("It's has at least one uppercase caract(GOOD)\n");
			return 1;
		}
	}
	printf("It hasn't at least one uppercase(BAD)\n");
	return 0;
}

int checkLowercase(char *ptr){
	for(int i=0;i<strlen(ptr);i++){
		if((ptr[i]>=97)&&(ptr[i]<=122)){
			printf("It's has at least one lowercase caract(GOOD)\n");
			return 1;
		}
	}
	printf("It hasn't at least one Lowercase(BAD)\n");
	return 0;
}

int checkNumber(char *ptr){
	for(int i=0;i<strlen(ptr);i++){
		if((ptr[i]>=48)&&(ptr[i]<=57)){
			printf("It's has at least one Number(GOOD)\n");
			return 1;
		}
	}
	printf("It hasn't at least one Numbercase(BAD)\n");
	return 0;
}

int checksymbol(char *ptr){
	for(int i=0;i<strlen(ptr);i++){
		if(!((ptr[i]>=65)&&(ptr[i]<=90))&&!((ptr[i]>=97)&&(ptr[i]<=122))&&!((ptr[i]>=48)&&(ptr[i]<=57))){
			printf("It's has at least one symbol(GOOD)\n");
			return 1;
			}
	}
	printf("It hasn't at least one Symbol(BAD)\n");
	return 0;
}



int main(){

	while(1){
	char *pass;
	pass=malloc(100*sizeof(char));
	printf("Enter you passwode :-\n");
	scanf("%s",pass);
        printf("%s\n",pass);
	pass = realloc(pass,strlen(pass)*sizeof(char));
	int l=Checklength(pass);
	int Uc=checkUppercase(pass);
	int Lc=checkLowercase(pass);
	int Cn=checkNumber(pass);
	int Cs=checksymbol(pass);
	if(Uc&&Lc&&Cn&&Cs&&(l==1)){
			printf("-------------------------\n");
			printf("STRONG PASSWORD\n");
			printf("-------------------------\n");
			break;
			}else if(Uc&&Lc&&Cn&&Cs&&(l==2)){
			printf("-------------------------\n");
			printf("NOT A STRONG PASSWORD\n");
			printf("-------------------------\n");
			break;	
			}else{
			printf("-------------------------\n");
			printf("TRY AGAIN\n");
			printf("-------------------------\n");
			}
	}
	return 0;	
}


