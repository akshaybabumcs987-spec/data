#include <stdio.h>
#define MAX 20
int main(void){
    int n,a[MAX][MAX],indeg[MAX]={0},q[MAX],front=0,rear=0,i,j,v,count=0;
    printf("Number of vertices: ");scanf("%d",&n);
    if(n<1||n>MAX){puts("Invalid size");return 0;}
    printf("Enter adjacency matrix of directed graph (0 or 1):\n");
    for(i=0;i<n;i++)for(j=0;j<n;j++){scanf("%d",&a[i][j]);if(a[i][j])indeg[j]++;}
    for(i=0;i<n;i++)if(indeg[i]==0)q[rear++]=i;
    printf("Topological order: ");
    while(front<rear){v=q[front++];printf("%d ",v);count++;for(j=0;j<n;j++)if(a[v][j]&&--indeg[j]==0)q[rear++]=j;}
    if(count<n)puts("\nGraph contains a cycle");else puts("");
    return 0;
}
