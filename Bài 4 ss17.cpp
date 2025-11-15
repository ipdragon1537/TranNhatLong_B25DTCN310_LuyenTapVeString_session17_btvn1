#include <stdio.h>
#include <string.h>

int main() {
    char str[100], ch;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);
    size_t len = strlen(str);
    size_t j = 0;
    for (size_t i = 0; i < len; i++) {
        if (str[i] != ch) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);
    return 0;
}
