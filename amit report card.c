//amit report card
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int x;
    scanf("%d", &x);

    int max = x, min = x;

    for (int i = 1; i < n; i++) {
        scanf("%d", &x);
        if (x > max) max = x;
        if (x < min) min = x;
    }

    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    return 0;
}
