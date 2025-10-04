#include <stdio.h>
#include <math.h>
int main() {
    double H, theta, L;
    printf("Enter Height and Angle (radians): ");
    scanf("%lf %lf", &H, &theta);
    L = H / tan(theta);
    printf("Shadow Length = %.2f\n", L);
    return 0;
}
