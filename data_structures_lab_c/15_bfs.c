#include <stdio.h>
#define MAX 20
int main(void){
    int a[MAX][MAX],visited[MAX]={0},q[MAX],n,start,front=0,rear=0,i,j,v;
    printf("Number of vertices: ");scanf("%d",&n);if(n<1||n>MAX)return 0;
    printf("Enter adjacency matrix (0 or 1):\n");for(i=0;i<n;i++)for(j=0;j<n;j++)scanf("%d",&a[i][j]);
    printf("Start vertex: ");scanf("%d",&start);if(start<0||start>=n)return 0;
    visited[start]=1;q[rear++]=start;printf("BFS: ");
    while(front<rear){v=q[front++];printf("%d ",v);for(i=0;i<n;i++)if(a[v][i]&&!visited[i]){visited[i]=1;q[rear++]=i;}}
    puts("");return 0;
}
