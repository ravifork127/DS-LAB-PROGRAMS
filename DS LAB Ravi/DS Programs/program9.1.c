#include<stdio.h>
#define MAX 20
int a[MAX][MAX],visited[MAX],n;
void bfs(int start){
    int q[MAX],front=0,rear=0,i,v;
    for(i=0;i<n;i++)
        visited[i]=0;
    q[rear++]=start;
    visited[start]=1;
    printf("BFS Traversal: ");
    while(front<rear){
        v=q[front++];
        printf("%d ",v);
        for(i=0;i<n;i++){
            if(a[v][i]==1&&visited[i]==0){
                q[rear++]=i;
                visited[i]=1;
            }
        }
    }
}
int main(){
    int i,j,start;
    printf("Enter number of vertices: ");
    scanf("%d",&n);
    printf("Enter adjacency matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    }
    printf("Enter starting vertex: ");
    scanf("%d",&start);
    if(start<0||start>=n){
        printf("Invalid Starting Vertex");
        return 0;
    }
    bfs(start);
    return 0;
}
