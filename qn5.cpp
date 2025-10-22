#include <stdio.h>
int main() {
    int n, key, index = -1;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &key);
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            index = i;
            break;
        }
    }
    printf("First occurrence index = %d\n", index);
    return 0;
}

