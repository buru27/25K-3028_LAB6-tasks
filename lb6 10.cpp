#include <stdio.h>
#include <math.h>
int main() {
    double P, r, FV;
    int t;
    printf("Enter Principal, Rate, Time: ");
    scanf("%lf %lf %d", &P, &r, &t);
    FV = P * pow(1 + r, t);
    printf("Future Value = %.2f\n", FV);
    return 0;
} 
