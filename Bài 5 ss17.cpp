#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str1[100], str2[100];
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;
    int equal = 1;
    size_t len1 = strlen(str1);
    size_t len2 = strlen(str2);
    if (len1 != len2) {
        equal = 0;
    } else {
        for (size_t i = 0; i < len1; i++) {
            if (tolower(str1[i]) != tolower(str2[i])) {
                equal = 0;
                break;
            }
        }
    }
    if (equal) {
        printf("Giong nhau\n");
    } else {
        printf("Khac nhau\n");
    }
    
    return 0;
}
