//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include "lib.h"
//#include <string.h>
//#include <ctype.h>
//#include <stdlib.h>
//
//
////int* tao_mang(int n) {
//	return malloc(n * sizeof(int));
//}
//
//void nhap_mang(int* arr, int n) {
//	for (int i = 0; i < n;i++) {
//		printf(" Nhap vao mang arr[%d] \n", i);
//		scanf("%d", &arr[i]);
//
//	}
//}
//
//void xuat_mang(int* arr, int n) {
//	printf("[ ");
//	for (int i = 0; i < n;i++) {
//		printf("%d ", arr[i]);
//	}
//	printf("]\n");
//
//}
//
//int tinh_tong(int* arr, int n) {
//	int tong = 0;
//	for (int i = 0; i < n;i++) {
//		tong += arr[i];
//	}
//	return tong;
//}
//int* sao_chep_mang(int* arr, int n) {
//	int* arr2 = malloc(n * sizeof(int));
//	for (int i = 0; i < n;i++) {
//		arr2[i] = arr[i];
//	}
//	return arr2;
//}
//
//void tach_mang(int* arr, int n) {
//	int* chan = malloc(n * sizeof(int));
//	int* le = malloc(n * sizeof(int));
//	int dem_chan = 0;
//	int dem_le = 0;
//	for (int i = 0; i < n;i++) {
//		if (arr[i] % 2 == 0) {
//			chan[dem_chan] = arr[i];
//			dem_chan++;
//
//		}
//		else {
//			le[dem_le] = arr[i];
//			dem_le++;
//		}
//	}
//	printf("Mang chan: ");
//	xuat_mang(chan, dem_chan);
//	printf("Mang chan co %d phan tu \n", dem_chan);
//
//	printf("Mang le: ");
//	xuat_mang(le, dem_le);
//	printf("Mang le co %d phan tu ", dem_le);
//	free(chan);
//	free(le);
//	
//}
//
//void dem_tan_suat(int* arr, int n) {
//	
//	int max = arr[0];
//	int so_lan_xuat_hien_nhieu_nhat = 0;
//	int so_ky_tu_xuat_hien_nhieu_nhat = 0;
//	for (int i = 0; i < n;i++) {
//		if (arr[i] > max) {
//			max = arr[i];
//		}
//	}
//	int* dem_tan_suat = calloc(max + 1, 4);
//	for (int i = 0; i < n;i++) {
//			
//		dem_tan_suat[arr[i]]++;
//		}
//	printf("Xuat mang");
//	xuat_mang(arr, n);
//	printf("\n");
//	for (int i = 0; i < max + 1;i++) {
//		if (dem_tan_suat[i] > 0) {
//			printf("So %d xuat hien %d \n", i, dem_tan_suat[i]);
//			if (dem_tan_suat[i] > so_lan_xuat_hien_nhieu_nhat) {
//				so_lan_xuat_hien_nhieu_nhat = dem_tan_suat[i];
//				so_ky_tu_xuat_hien_nhieu_nhat = i;
//			}
//		}
//	}
//	if (so_lan_xuat_hien_nhieu_nhat > 0)
//	{
//		printf("So xuat hien nhieu nhat: %d \n", so_ky_tu_xuat_hien_nhieu_nhat);
//		printf("So lan xuat hien la: %d \n", so_lan_xuat_hien_nhieu_nhat);
//	}
//	free(dem_tan_suat);
//}
//int main_261130()
//{
//	int n = 0;
//	printf("Nhap n: \n");
//	scanf("%d", &n);
//	int* arr = tao_mang(n);
//	nhap_mang(arr, n);
//	xuat_mang(arr, n);
//	int tong = tinh_tong(arr, n);
//	printf("Tong mang %d \n", tong);
//	int* arr2 = sao_chep_mang(arr, n);
//	arr2[0] = 100;
//	xuat_mang(arr, n);	
//	xuat_mang(arr2, n);
//
//	tach_mang(arr, n); // tach mang da nhap thanh 2 mang
//	dem_tan_suat(arr, n);
//	free(arr);
//	free(arr2);
//
//}