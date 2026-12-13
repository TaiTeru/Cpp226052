//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include "lib.h"
//#include <string.h>
//#include <ctype.h>
//#include <stdlib.h>
//
//typedef struct {
//	int tu_so;
//	int mau_so;
//}phan_so;
//
//phan_so nhan_phan_so(phan_so a, phan_so b) {
//
//	phan_so kq;
//	kq.tu_so = a.tu_so * b.tu_so;
//	kq.mau_so = a.mau_so * b.mau_so;
//	return kq;
//
//}
//void in_ket_qua(phan_so a) {
//	printf("%d/%d \n", a.tu_so, a.mau_so);
//}
// 
//phan_so tim_phan_so_lon_nhat(phan_so* arr, int n) {
//	phan_so ps_lon_nhat = arr[0];
//	float gt_lon_nhat = ps_lon_nhat.tu_so * 1.0 / ps_lon_nhat.mau_so;
//	for (int i = 1; i < n;i++) {
//		float gt = arr[i].tu_so * 1.0 / arr[i].mau_so;
//		if (gt > gt_lon_nhat) {
//			ps_lon_nhat = arr[i];
//			gt_lon_nhat = gt;
//		}
//	}
//	return ps_lon_nhat;
//}
//
//int main____() {
//
//	phan_so a = { 1, 2 };
//	phan_so b = { 3, 4 };
//	phan_so c = nhan_phan_so(a, b);
//	in_ket_qua(c);
//
//	phan_so arr[] = {
//		{6,10},
//		{8,12},
//		{5,9},
//		{4,7},
//		{7,11}
//	};
//	phan_so max = tim_phan_so_lon_nhat(arr, sizeof(arr) / sizeof(arr[0]));
//	in_ket_qua(max);
//}