void daoNguocMang(int* arr, int n) {
    int* left = arr;
    int* right = arr + n - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
void xuatMang(const int* arr, int n) {
    for (int i = 0; i < n;i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
void nhapMang(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", arr + i);
    }
}