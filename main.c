#include <stdio.h>

int main() {
    int n;
    long long giaiThua = 1;
    int i; 

    scanf("%d", &n);

    if (n < 0) {
      
    }
     else {
        for (i = 1; i <= n; i++) { 
            giaiThua *= i;
        }
        printf("%d! = %lld\n", n, giaiThua);
    }

    return 0;
}