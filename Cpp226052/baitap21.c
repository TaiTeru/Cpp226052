#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>


/*
*  BT: Chuan hoa chuoi ho ten: Viet ham xoa khoang cach thua o dau, cuoi va giua cac tu, Viet hoa chu cai dau moi
* tu va viet thuong chu cai con lai
*/

void ChuanHoaChuoi(char* chuoi) {
    int i = 0;
    int j = 0;
    int tudautien = 1;
    while (chuoi[i] == ' ') {
        i++;
    }
    while (chuoi[i] != '\0') {
        if (chuoi[i] != ' ') {
            if (tudautien == 1) {
                chuoi[j] = toupper(chuoi[i]);
                j++;
                tudautien = 0;
            }
            else {
                chuoi[j] = tolower(chuoi[i]);
                j++;
            }
        }
        else {
            if (tudautien == 0) {
                chuoi[j] = ' ';
                j++;
                tudautien = 1;
            }
        }
        i++;

    }
    if (j > 0 && chuoi[j - 1] == ' ') {
        j--;
    }
    chuoi[j] = '\0';
}

int main_baitap21()
{
    char chuoi[50];
    printf("Nhap chuoi: ");
    fgets(chuoi, sizeof(chuoi), stdin);
    chuoi[strcspn(chuoi, "\n")] = '\0';
    ChuanHoaChuoi(chuoi);
    printf("chuoi sau chuan hoa: \"%s\"\n", chuoi);

}