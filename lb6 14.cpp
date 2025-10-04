#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("x2 = %d, x4 = %d, x8 = %d\n", n<<1, n<<2, n<<3);
    return 0;
}
