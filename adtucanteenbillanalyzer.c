//adtu canteen bill analyzer
#include <stdio.h>

int main() {
    int n,m; scanf("%d%d",&n,&m);
    int b[n][m], st[n], day[m];
    for(int i=0;i<n;i++) st[i]=0;
    for(int j=0;j<m;j++) day[j]=0;

    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++){
            scanf("%d",&b[i][j]);
            st[i]+=b[i][j];
            day[j]+=b[i][j];
        }

    for(int i=0;i<n;i++) printf("%d\n",st[i]);

    int md=0, ms=0;
    for(int j=1;j<m;j++) if(day[j]>day[md]) md=j;
    for(int i=1;i<n;i++) if(st[i]>st[ms]) ms=i;

    printf("%d\n%d", md+1, ms+1);
}
