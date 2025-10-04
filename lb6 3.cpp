#include <stdio.h>
int main() {
    int balance = 50000;
    int withdraw;

    printf("Welcome to the ATM. Your starting balance is %d.\n", balance);

    while (balance > 0) {
        printf("Enter amount to withdraw: ");
        scanf("%d", &withdraw);

        if (withdraw > balance) {
            printf("Not enough balance! Try again.\n");
        } else {
            balance = balance - withdraw;
            printf("Withdrawal successful. New balance = %d\n", balance);
        }
    }

    printf("Your balance is 0. No more withdrawals allowed.\n");
    return 0;
}
