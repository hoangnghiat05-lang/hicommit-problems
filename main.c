#include <stdio.h>
int main() {
    int n ;
    long long tong = 0; 
    scanf("%d", &n );
    if (n <= 0) {
        printf("%d" , n );
    } else {
        for ( i = 1; i <= n; i++) {
            tong += i;
        }
        printf("%d", n , tong );
    }
    return 0;
}