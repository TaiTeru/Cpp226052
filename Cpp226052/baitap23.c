#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>

// Viet ham tim vi tri xuat hien dau tien cua 1 ky tu trong chuoi
// (tra ve con tro tro den vi tri do)

char* TimKyTu(char* chuoi, char kytu) {
	while (*chuoi != '\0') {
		if (*chuoi == kytu) {
			return chuoi;
		}
		chuoi++;
	}
	if (kytu == '\0') {
		return chuoi;
	}
	return NULL;
}



int main_baitap23() {
	char chuoi[100];
	char c;
	printf("Nhap chuoi: ");
	fgets(chuoi, sizeof(chuoi), stdin);
	chuoi[strcspn(chuoi, "\n")] = '\0';
	printf("Nhap ky tu can tim: ");
	scanf("%c", &c);

	char* vitri = TimKyTu(chuoi, c);
	if (vitri != NULL) {
		printf("Tim thay ky tu '%c' tai chi so (index): %td\n", c, vitri - chuoi);
	}
	else {
		printf("Khong tim thay ky tu '%c' trong chuoi!\n", c);
	}
}