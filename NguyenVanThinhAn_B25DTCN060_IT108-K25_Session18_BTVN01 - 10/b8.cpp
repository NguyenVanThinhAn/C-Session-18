#include <stdio.h>
#include <string.h>

void* reverse(char inputString[],char reverseString[],int size){
	int i;
	
	for(i = size - 1;i >= 0;i--){
		reverseString[(size - 1) - i] = inputString[i];
	}
	
}

int main(){
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    int len = strlen(inputString);

    char *pInput = inputString;
    char *pReverse = reverseString;

    int i;
    for(i = 0; i < len; i++){
        pReverse[i] = pInput[len - 1 - i];
    }

    pReverse[len] = '\0';
    
    reverse(inputString,reverseString,len);

    // In k?t qu?
    printf("\nChuoi goc: %s", inputString);
    printf("\nChuoi dao nguoc: %s", reverseString);

    return 0;
}

