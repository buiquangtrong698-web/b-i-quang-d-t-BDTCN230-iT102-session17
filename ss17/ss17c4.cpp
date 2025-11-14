#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char c;

    printf("Nhap vao mot chuoi: ");
    fgets(str, sizeof(str), stdin);

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);

    char result[1000];
    int j = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != c) {
            result[j++] = str[i];
        }
    }

    result[j] = '\0'; 
  
    printf("Chuoi sau khi xoa ky tu : %s\n", c, result);

    return 0;
}
