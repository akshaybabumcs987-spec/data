#include <stdio.h>
#define MAX 20
int a[MAX][MAX],visited[MAX],n;
void dfs(int v){int i;visited[v]=1;printf("%d ",v);for(i=0;i<n;i++)if(a[v][i]&&!visited[i])dfs(i);}
int main(void){int i,j,start;printf("Number of vertices: ");scanf("%d",&n);if(n<1||n>MAX)return 0;printf("Enter adjacency matrix (0 or 1):\n");for(i=0;i<n;i++)for(j=0;j<n;j++)scanf("%d",&a[i][j]);printf("Start vertex: ");scanf("%d",&start);if(start<0||start>=n)return 0;printf("DFS: ");dfs(start);puts("");return 0;}
