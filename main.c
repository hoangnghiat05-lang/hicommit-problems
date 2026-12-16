#include <stdio.h>

int main() {
    int n, i;
    long long tong = 0; 
    scanf("%d", &n , &i );

    if (n <= 0) {
        printf("%d", i );
    } else {
        for (i = 1; i <= n; i++) {
            tong += i;
        }
        printf("%d", n, tong);
    }

    return 0;
}