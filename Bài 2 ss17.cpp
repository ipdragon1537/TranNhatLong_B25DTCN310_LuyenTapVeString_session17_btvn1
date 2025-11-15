#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int choice;

    // Hi?n th? menu
    printf("Menu:\n");
    printf("1. Chuyen thanh chu hoa\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon (1 hoac 2): ");
    scanf("%d", &choice);
    getchar();
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
    switch (choice) {
        case 1:
            for (size_t i = 0; i < len; i++) {
                if (str[i] >= 'a' && str[i] <= 'z') {
                    str[i] = str[i] - 32;
                }
            }
            printf("Chuoi sau khi chuyen thanh chu hoa: %s\n", str);
            break;
        case 2:
            for (size_t i = 0; i < len; i++) {
                if (str[i] >= 'A' && str[i] <= 'Z') {
                    str[i] = str[i] + 32;
                }
            }
            printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
            break;
        default:
            printf("Lua chon khong hop le!\n");
    }

    return 0;
}
