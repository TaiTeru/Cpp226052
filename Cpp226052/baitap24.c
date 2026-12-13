#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>

// Kiem tra chuoi B co xuat hien trong chuoi A hay khong bang con tro

int KiemTraChuoi(char* chuoia, char* chuoib) {
	
	if (chuoib[0] == '\0') {
		printf("Ket qua: Chuoi B KHONG xuat hien trong chuoi A!\n");
		return;
	}

	for (int i = 0; chuoia[i] != '\0'; i++) {
		int j = 0;
		while (chuoib[j] != '\0' && chuoia[i + j] != '\0' && chuoia[i + j] == chuoib[j]) {
			j++;
		}
		if (chuoib[j] == '\0') {
			printf("Ket qua: Chuoi B CO xuat hien trong chuoi A!\n");
			return;
		}
	}
	printf("Ket qua: Chuoi B KHONG xuat hien trong chuoi A!\n");
}


int main_baitap24	() {
	char chuoi_a[100];
	char chuoi_b[100];
	printf("Nhap chuoi a: ");
	fgets(chuoi_a, sizeof(chuoi_a), stdin);
	chuoi_a[strcspn(chuoi_a, "\n")] = '\0';
	printf("Nhap chuoi b: ");
	fgets(chuoi_b, sizeof(chuoi_b), stdin);
	chuoi_b[strcspn(chuoi_b, "\n")] = '\0';
	KiemTraChuoi(chuoi_a, chuoi_b);

}