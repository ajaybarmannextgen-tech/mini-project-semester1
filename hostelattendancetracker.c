//hostel attendance tracker
#include <stdio.h>

int main() {
    int A[10][7], row[10]={0}, col[7]={0};

    for(int i=0;i<10;i++)
        for(int j=0;j<7;j++){
            scanf("%d",&A[i][j]);
            row[i]+=A[i][j];
            col[j]+=A[i][j];
        }

    for(int i=0;i<10;i++)
        printf("Student %d Present Days = %d\n", i+1, row[i]);

    int maxS = 0;
    for(int i=1;i<10;i++)
        if(row[i] > row[maxS]) maxS = i;

    int minD = 0;
    for(int j=1;j<7;j++)
        if(col[j] < col[minD]) minD = j;

    printf("Highest Attendance: Student %d\n", maxS+1);
    printf("Lowest Attendance Day: %d\n", minD+1);

    return 0;
}
