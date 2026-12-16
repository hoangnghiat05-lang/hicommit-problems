#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    for (int i = 10; i < m; i++) {
        for (int j = 10; j < n; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}