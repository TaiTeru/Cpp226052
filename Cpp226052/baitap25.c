#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>

// cho mot chuoi dia chi email hay tach lay phan username truoc ki tu @ 
// va phan phia sau @ luu vao 2 mang khac nhau

void boc_tach_email(char* email, char* username, char* domain) {
    while (*email != '\0' && *email != '@') {
        *username = *email;
        username++;
        email++;
        
    }
    *username = '\0';
    if (*email == '@') {
        email++;
        while (*email != '\0') {
            *domain = *email;
            domain++;
            email++;
        }
        *domain = '\0';
    }

}


int main_baitap25() {
    char* email = "admin@binance.com";
    char username[100] = {0};
    char domain[100] = { 0 };
    boc_tach_email(email, username, domain);
    printf("Email goc: %s \n", email);
    printf("Username : %s \n", username);
    printf("Domain : %s \n", domain);

}