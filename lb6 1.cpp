#include <stdio.h>
int main() {
    int number, total = 0;

    printf("Enter numbers to add (enter 0 to stop):\n");

    while (1) {
        printf("Enter a number: ");
        scanf("%d", &number);

        if (number == 0) {
            break;
        }

        total = total + number;
        printf("Total so far = %d\n", total);
    }

    printf("Final total = %d\n", total);
    return 0;
}
