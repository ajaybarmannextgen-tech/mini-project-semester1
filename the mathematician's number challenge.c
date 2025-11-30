//the mathematician's number challenge
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int prime = 1;
    if (n <= 1) prime = 0;
    for (int i = 2; i * i <= n && prime; i++)
        if (n % i == 0) prime = 0;

    printf(prime ? "Prime Number\n" : "Not Prime\n");
    printf(n % 2 == 0 ? "Even Number\n" : "Odd Number\n");

    return 0;
}
