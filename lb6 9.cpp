#include <stdio.h>
#include <math.h>
int main() {
    int people;
    double cost = 250.50, total;
    scanf("%d", &people);
    total = ceil(people * cost);
    printf("%.0f\n", total);
    return 0;
}
