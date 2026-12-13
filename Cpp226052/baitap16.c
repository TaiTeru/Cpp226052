#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

void main_baitap16()
{
	/*
	* * Bài 11. Chèn phần tử vào mảng
	* Nhập mảng n phần tử (1 ≤ n < 100), số nguyên x và vị trí k từ 1 đến n+1.
	* Chèn x vào vị trí k.
	* vd: 10 20 30 40 50, 99, 3 -> 10 20 99 30 40 50
	*/


	int n = 0;
	int a[100];
	int count = 0;
	int k = 0;
	int x = 0;
	printf("Nhap vao n: \n"); scanf("%d", &n);
	printf("Nhap vao k: \n"); scanf("%d", &k);
	printf("Nhap vao x: \n"); scanf("%d", &x);
	if ((n < 0 || n > 100) && k < 0 || k >n) {
		printf("Khong hop le");
		return;
	}
	for (int i = 0; i < n; i++) {
		printf("a[%d]=", i);
		scanf("%d", &a[i]);
	}

	//10 20 30 40
	//k = 2
	for (int i = n; i > k; i--) {
		a[i] = a[i - 1];
	}
	a[k] = x;
	n++;
	printf("Mang sau khi chen: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}

