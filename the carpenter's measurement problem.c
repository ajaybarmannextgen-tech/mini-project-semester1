//the carpenter's measurement problem
#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    int g = gcd(a, b);
    int l = (a / g) * b;

    printf("GCD = %d\n", g);
    printf("LCM = %d\n", l);

    return 0;
}
