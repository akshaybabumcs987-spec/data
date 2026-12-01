#include <stdio.h>
#define MAXV 20
#define MAXE 190
typedef struct { int u,v,w; } Edge;
int parent[MAXV];
int find(int x){while(parent[x]!=x){parent[x]=parent[parent[x]];x=parent[x];}return x;}
int main(void){
    Edge e[MAXE],t;int n,m,i,j,a,b,count=0,cost=0;
    printf("Vertices and edges: ");scanf("%d%d",&n,&m);
    if(n<1||n>MAXV||m<0||m>MAXE){puts("Invalid size");return 0;}
    for(i=0;i<m;i++){printf("Edge (u v weight), vertices 0 to %d: ",n-1);scanf("%d%d%d",&e[i].u,&e[i].v,&e[i].w);}
    for(i=0;i<m-1;i++)for(j=0;j<m-i-1;j++)if(e[j].w>e[j+1].w){t=e[j];e[j]=e[j+1];e[j+1]=t;}
    for(i=0;i<n;i++)parent[i]=i;
    for(i=0;i<m&&count<n-1;i++){a=find(e[i].u);b=find(e[i].v);if(a!=b){parent[a]=b;printf("%d - %d : %d\n",e[i].u,e[i].v,e[i].w);cost+=e[i].w;count++;}}
    if(count!=n-1)puts("Graph is disconnected");else printf("Minimum cost = %d\n",cost);
    return 0;
}
