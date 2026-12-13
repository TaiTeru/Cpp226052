#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>

/*
*	Viet ham noi 2 chuoi su dung con tro
*/

void Noi_Chuoi(char* chuoi1, char* chuoi2) {
	while (*chuoi1 != '\0') {
		chuoi1++;
	}
	while (*chuoi2 != '\0') {
		*chuoi1 = *chuoi2;
		chuoi1++;
		chuoi2++;
		
	}
	*chuoi1 = '\0';
}

int main_baitap22() {
	char chuoi_1[50] = "Hello";
	char chuoi_2[] = "Welcome to the World";
	Noi_Chuoi(chuoi_1, chuoi_2);
	printf("Chuoi sau khi noi : \"%s\"\n", chuoi_1);
}