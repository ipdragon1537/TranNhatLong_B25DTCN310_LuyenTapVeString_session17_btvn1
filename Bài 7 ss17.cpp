#include <stdio.h>
#include <string.h>

int main() {
    char A[100], B[100];
    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    A[strcspn(A, "\n")] = 0;
    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    B[strcspn(B, "\n")] = 0;
    int is_substring = 0;
    size_t lenA = strlen(A);
    size_t lenB = strlen(B);
    if (lenB <= lenA) {
        for (size_t i = 0; i <= lenA - lenB; i++) {
            int match = 1;
            for (size_t j = 0; j < lenB; j++) {
                if (A[i + j] != B[j]) {
                    match = 0;
                    break;
                }
            }
            if (match) {
                is_substring = 1;
                break;
            }
        }
    }
    printf("%s\n", is_substring ? "Co" : "Khong");
    return 0;
}
