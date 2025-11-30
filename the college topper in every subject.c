//the college topper in every subject
#include <stdio.h>
int main() {
    int a[5][3], max[3] = {0};

    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] > max[j]) max[j] = a[i][j];
        }

    printf("Highest marks in Mathematics: %d\n", max[0]);
    printf("Highest marks in Physics: %d\n", max[1]);
    printf("Highest marks in Computer Science: %d\n", max[2]);

    return 0;
}
