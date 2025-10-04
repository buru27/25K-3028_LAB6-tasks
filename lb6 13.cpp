#include <stdio.h>
int main() {
    int n, c = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n > 0) {
        c += n & 1;
        n >>= 1;
    }
    printf("Count of 1s = %d\n", c);
    return 0;
}
