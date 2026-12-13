#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>

void thong_ke(char* str) {
    int tan_siat[128] = { 0 };
    int max = 0;
    int ky_tu_max = 0;
    while (*str != '\0') {
        unsigned int i = (unsigned int)*str;
        tan_siat[i]++;
        str++;
    }
    printf("Tan suat xuat hien: \n");
    for (int i = 0; i < 128; i++) {
        if (tan_siat[i] > 0) {
            printf("Ky tu %c xuat hien %d lan \n", i, tan_siat[i]);
            if (tan_siat[i] > max) {
                max = tan_siat[i];
                ky_tu_max = i;
            }
        }
    }
    if (max > 0) {
        printf("Ky tu xuat hien nhieu nhat la %c \n", ky_tu_max);
        printf("so lan xuat hien nhieu nhat la %d", max);
    }
}




int main_261130() {
    char str[] = "Hello World";
    thong_ke(str);

}