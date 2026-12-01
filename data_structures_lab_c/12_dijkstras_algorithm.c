#include <stdio.h>
#define MAX 20
#define INF 999999
int main(void){
    int n,a[MAX][MAX],dist[MAX],done[MAX]={0},src,i,j,u,min;
    printf("Number of vertices: ");scanf("%d",&n);
    if(n<1||n>MAX){puts("Invalid size");return 0;}
    printf("Enter adjacency matrix (0 means no edge; weights must be non-negative):\n");
    for(i=0;i<n;i++)for(j=0;j<n;j++){scanf("%d",&a[i][j]);if(i!=j&&a[i][j]==0)a[i][j]=INF;}
    printf("Source vertex (0 to %d): ",n-1);scanf("%d",&src);
    if(src<0||src>=n){puts("Invalid source");return 0;}
    for(i=0;i<n;i++) dist[i]=INF;
    dist[src]=0;
    for(i=0;i<n;i++){u=-1;min=INF;for(j=0;j<n;j++)if(!done[j]&&dist[j]<min){min=dist[j];u=j;}if(u==-1)break;done[u]=1;
        for(j=0;j<n;j++)if(!done[j]&&a[u][j]<INF&&dist[u]+a[u][j]<dist[j])dist[j]=dist[u]+a[u][j];}
    for(i=0;i<n;i++)if(dist[i]==INF)printf("%d : unreachable\n",i);else printf("%d : %d\n",i,dist[i]);
    return 0;
}
