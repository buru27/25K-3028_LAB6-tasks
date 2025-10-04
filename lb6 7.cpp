#include <stdio.h>
int main() {
    int amount;
    int coins25 = 0, coins10 = 0, coins5 = 0, coins1 = 0;

    printf("Enter amount in cents: ");
    scanf("%d", &amount);

    while (amount > 0) {
        if (amount >= 25) {
            amount -= 25;
            coins25++;
        } else if (amount >= 10) {
            amount -= 10;
            coins10++;
        } else if (amount >= 5) {
            amount -= 5;
            coins5++;
        } else {
            amount -= 1;
            coins1++;
        }
    }

    if (coins25 > 0) printf("%d coin(s) of 25 cents\n", coins25);
    if (coins10 > 0) printf("%d coin(s) of 10 cents\n", coins10);
    if (coins5 > 0)  printf("%d coin(s) of 5 cents\n", coins5);
    if (coins1 > 0)  printf("%d coin(s) of 1 cent\n", coins1);

    return 0;
}
