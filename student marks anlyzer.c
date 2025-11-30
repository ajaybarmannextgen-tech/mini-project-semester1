//the student marks analyzer
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int marks, total = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &marks);
        total += marks;
    }

    float avg = (float) total / n;

    printf("Total Marks = %d\n", total);
    printf("Average Marks = %.2f\n", avg);

    return 0;
}
