#include <stdio.h>
#define MAX 20
#define INF 999999
int main(void) {
    int n,a[MAX][MAX],used[MAX]={0},i,j,edges=0,min,u=-1,v=-1,cost=0;
    printf("Number of vertices: ");scanf("%d",&n);
    if(n<1||n>MAX){puts("Invalid size");return 0;}
    printf("Enter adjacency matrix (0 means no edge):\n");
    for(i=0;i<n;i++)for(j=0;j<n;j++){scanf("%d",&a[i][j]);if(i!=j&&a[i][j]==0)a[i][j]=INF;}
    used[0]=1;
    while(edges<n-1){min=INF;u=v=-1;for(i=0;i<n;i++)if(used[i])for(j=0;j<n;j++)if(!used[j]&&a[i][j]<min){min=a[i][j];u=i;v=j;}
        if(v==-1){puts("Graph is disconnected");return 0;}
        printf("%d - %d : %d\n",u,v,min);cost+=min;used[v]=1;edges++;
    }
    printf("Minimum cost = %d\n",cost);return 0;
}
