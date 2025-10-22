#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int flag = 0;
    scanf("%s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        for (int j = i + 1; str[j] != '\0'; j++) {
            if (str[i] == str[j]) {
                printf("First repeating character: %c\n", str[i]);
                flag = 1;
                break;
            }
        }
        if (flag) break;
    }
    if (!flag)
        printf("No repeating character found\n");
    return 0;
}

