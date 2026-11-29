#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>


/*
*  BT: Dem tan suat xuat hien cua ky tu.
*/

void demTanSuat(char* chuoi) {
    int tansuat[256] = { 0 };
    int solan = 0;
    char KyTuNhieuNhat = '\0';
    for (int i = 0; chuoi[i] != '\0'; i++) {
        char KyTu = chuoi[i];
        tansuat[KyTu]++;
        if (tansuat[KyTu] > solan) {
            solan = tansuat[KyTu];
            KyTuNhieuNhat = KyTu;
        }
    }
    printf("\nTan suat xuat hien cua cac ky tu:\n");
    for (int j = 0; chuoi[j] != '\0'; j++) {
        char KyTu = chuoi[j];
        if (tansuat[KyTu] > 0) {
            printf("'%c' : %d lan\n", KyTu, tansuat[KyTu]);
            tansuat[KyTu] = 0; 
        }
    }
    if (solan > 0) {
        printf("\nKy tu xuat hien nhieu nhat la '%c' (%d lan)\n", KyTuNhieuNhat, solan);
    }
}

int main()
{
    char chuoi[50];
    printf("Nhap chuoi: ");
    fgets(chuoi, sizeof(chuoi), stdin);
    chuoi[strcspn(chuoi, "\n")] = '\0';
    demTanSuat(chuoi);

}