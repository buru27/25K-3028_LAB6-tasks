#include <stdio.h>
int main() {
    int n;
    long long factorial = 1;

    printf("Enter the number of participants: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    printf("The total arrangements are %d! = %lld\n", n, factorial);
    return 0;
}	
