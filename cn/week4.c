#include <stdio.h>
#define V 5
#define INF 9999
int main() {
    int u;
	int dist[V],visited[V];
	int graph[V][V]={
	    {0,1,4,0,0},
	    {1,0,0,2,0},
	    {4,0,0,1,3},
	    {0,2,1,0,0},
	    {0,0,4,0,0}
	};
    for (int i=0;i<V;i++){
        dist[i]=INF;
        visited[i]=0;
    }
    dist[0]=0;
    for (int cnt=0;cnt<V-1;cnt++){
        int min=INF;
        for(int i=0;i<V;i++){
            if(visited[i]==0 && dist[i]<min){
                min=dist[i];
                u=i;
            }
        }
        visited[u]=1;
        for(int j=0;j<V;j++){
            if(visited[j]!=1 && graph[u][j]!=0 && dist[u]+graph[u][j]<dist[j]){
                dist[j]=dist[u]+graph[u][j];
            }
        }
    }
    for(int i=0;i<V;i++){
        printf("Shortest distance from source to %d : %d\n",i+1,dist[i]);
    }
}

