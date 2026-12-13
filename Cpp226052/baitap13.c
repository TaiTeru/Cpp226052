#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

void main_baitap13()
{
	/*
	*	Bai tap tich phan f(x) = x ^ 2
	*/

	double a = 0;
	double b = 0;
	double do_rong = 0;
	int so_lat_cat = 1000;
	double tong_dien_tich = 0;
	printf("=== CHUONG TRINH TINH TICH PHAN f(x) = x^2 ===\n");
	printf("Nhap vao a: ");
	scanf("%lf", &a);
	printf("Nhap vao b: ");
	scanf("%lf", &b);
	
	do_rong = (b - a) / so_lat_cat; // Do rong cua moi lat cat

	for (double i = 0; i < so_lat_cat;i++) { 
		double day_be = pow((a + i * do_rong), 2);
		double day_lon = pow((a + (i + 1) * do_rong), 2);
		double dien_tich_lat_cat = ((day_lon + day_be) * do_rong) / 2.0;
		tong_dien_tich += dien_tich_lat_cat;
	}
	printf("Ket qua: %.4lf\n", tong_dien_tich);
	system("pause");

}
