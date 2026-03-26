#include <stdio.h>

#define V 6
#define INF 9999

int main() {
    int graph[V][V] = {
        {0, 2, 0, 0, 1, 0},
        {2, 0, 4, 0, 0, 0},
        {0, 4, 0, 2, 0, 0},
        {0, 0, 2, 0, 3, 1},
        {1, 0, 0, 3, 0, 2},
        {0, 0, 0, 1, 2, 0}
    };

    int dist[V], visited[V];
    int i, j, count, u, min;

    for (i = 0; i < V; i++) {
        dist[i] = INF;
        visited[i] = 0;
    }

    dist[0] = 0; 

    for (count = 0; count < V - 1; count++) {

        min = INF;
        for (i = 0; i < V; i++) {
            if (visited[i] == 0 && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }

        visited[u] = 1;

        for (j = 0; j < V; j++) {
            if (!visited[j] && graph[u][j] != 0 &&
                dist[u] + graph[u][j] < dist[j]) {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    printf("Shortest distances from source node:\n");
    for (i = 0; i < V; i++) {
        printf("To node %d = %d\n", i, dist[i]);
    }

    return 0;
}