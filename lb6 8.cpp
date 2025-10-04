#include <stdio.h>
#include <math.h>
int main() {
    double I, S, M;

    printf("Enter the intensity of the earthquake (I): ");
    scanf("%lf", &I);

    printf("Enter the standard reference value (S): ");
    scanf("%lf", &S);

    M = log10(I / S);

    printf("The magnitude of the earthquake is: %.2f\n", M);
    return 0;
}








