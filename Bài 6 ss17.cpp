#include <stdio.h>
#include <string.h>

int main() {
    char str[100], longest[100];
    int max_len = 0;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    longest[0] = '\0';
    char *token = strtok(str, " ");
    while (token != NULL) {
        int len = strlen(token);
        if (len > max_len) {
            max_len = len;
            strcpy(longest, token);
        }
        token = strtok(NULL, " ");
    }
    if (max_len > 0) {
        printf("Tu dai nhat: %s\n", longest);
        printf("Do dai: %d\n", max_len);
    } else {
        printf("Chuoi rong hoac khong co tu nao\n");
    }
    return 0;
}
