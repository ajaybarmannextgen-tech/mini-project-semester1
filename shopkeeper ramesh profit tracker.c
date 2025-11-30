//shopkeeper ramesh profit tracker
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int x;
    int profit = 0, loss = 0, net = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);

        if (x > 0) profit += x;
        else loss += (-x);   // convert negative to positive for total loss

        net += x;
    }

    printf("Total Profit = %d\n", profit);
    printf("Total Loss = %d\n", loss);
    printf("Net Balance = %d\n", net);

    return 0;
}
