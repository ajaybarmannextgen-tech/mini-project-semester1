//chefs temperature converter
#include <stdio.h>

int main() {
    float C;
    scanf("%f", &C);

    float F = (C * 9.0 / 5.0) + 32.0;

    printf("Temperature in Fahrenheit = %.2f\n", F);

    return 0;
}
