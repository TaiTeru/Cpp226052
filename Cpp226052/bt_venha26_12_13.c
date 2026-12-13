#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

/* 
* Viet ham tinh va tra ra diem trung binh cua 1 hoc sinh (diem toan + diem van /2)...
*/

typedef struct {
	char* ten;
	int tuoi;
	float diem_toan;
	float diem_van;
	float diem_trung_binh;
}hoc_sinh;

void tinh_diem_trung_binh(hoc_sinh* hs, int n) {
	
	for (int i = 0; i < n;i++) {
		hs[i].diem_trung_binh = (hs[i].diem_toan + hs[i].diem_van) / 2.0;
	}

}

void in_ket_qua(hoc_sinh* hs, int n) {
	for (int i = 0; i < n;i++) {
		printf("Ten: %s | Tuoi: %d | Toan: %.1f | Van: %.1f | DTB: %.2f\n",
			hs[i].ten, hs[i].tuoi, hs[i].diem_toan, hs[i].diem_van, hs[i].diem_trung_binh);
	}
}

int main() {

	hoc_sinh hoc_sinh_t[] = {
		{"Minh",12,8.5,6.5},
		{ "Tuan",13,7.5,5.5 },
		{ "Viet",14,5.5,9.5 },
		{ "Tu",12,3.5,4.5 },
		{ "Khoi",10,9.5,1.5 }

	};
	tinh_diem_trung_binh(hoc_sinh_t, sizeof(hoc_sinh_t)/sizeof(hoc_sinh_t[0]));
	in_ket_qua(hoc_sinh_t, sizeof(hoc_sinh_t) / sizeof(hoc_sinh_t[0]));
}