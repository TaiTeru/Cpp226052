//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include "lib.h"
//#include <string.h>
//#include <ctype.h>
//#include <stdlib.h>
//
//typedef struct {
//	char* ten;
//	int tuoi;
//	float diemvan;
//	float diemtoan;
//}hoc_sinh;
//
//
//typedef struct {
//	int tu_so;
//	int mau_so;
//}Phan_so;
//
//Phan_so nhan_phan_so(Phan_so a, Phan_so b) {
//	Phan_so kq;
//	kq.tu_so = a.tu_so + b.tu_so;
//	kq.mau_so = a.mau_so + b.mau_so;
//
//	return kq;
//}
//
//void in_phan_so(Phan_so a) {
//	printf("%d/%d\n", a.tu_so, a.mau_so);
//}
//
//void in_thong_tin_hs(hoc_sinh a) {
//	printf("Ten %s, Tuoi %d, Diem Van %.1f, Diem Toan %.1f ",
//	a.ten,
//    a.tuoi,
//    a.diemvan,
//    a.diemtoan
//	);
//}
//
//Phan_so tim_phan_so_lon_nhat(Phan_so* arr, int n) {
//	Phan_so ps_max = arr[0];
//	float gt_max = ps_max.tu_so * 1.0 / ps_max.mau_so;
//	for (int i = 0; i < n; i++) {
//		float gt = arr[i].tu_so * 1.0 / arr[i].mau_so;
//		if (gt > gt_max ) {
//			ps_max = arr[i];
//			gt_max = gt;
//			
//		}
//	}
//	return ps_max;
//}
//
//int main___() {
////	int n = 5;
////	sv* arr = calloc(n, sizeof(Phan_so));
////	Phan_so a = { 1, 2 };
////	in_phan_so(a);
////	Phan_so b = { 3, 4 };
//	//in_phan_so(b);
//	//Phan_so c = nhan_phan_so(a, b);
//	//in_phan_so(c);
//	// viet ham tim phan so lon nhat trong 1 mang phan so cho truoc
//	//Phan_so arr[] = {
//	//	{ 6,10 },
//	//	{ 8, 12 },
//	//	{ 5,9 },
//	//	{ 4, 7 },
//	//	{ 7, 11 }
//
//	//};
//	//Phan_so max = tim_phan_so_lon_nhat(arr, sizeof(arr)/sizeof(arr[0]));
//	//printf("Phan so lon nhat la: ");
//	//in_phan_so(max);
//	hoc_sinh hs1 = { "An", 16, 8.5, 7.5 };
//	in_thong_tin_hs(hs1);
//}