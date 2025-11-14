#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char longest[1000] = "";
    int maxLen = 0;

    printf("Nhap vao mot chuoi: ");
    fgets(str, sizeof(str), stdin);

    char *token = strtok(str, " \n");
    while (token != NULL) {
        int len = strlen(token);
        if (len > maxLen) {
            maxLen = len;
            strcpy(longest, token);
        }
        token = strtok(NULL, " \n");
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}
