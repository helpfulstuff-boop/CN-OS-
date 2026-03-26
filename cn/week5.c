#include <stdio.h>

int adj[10][10], visited[10], n;

void broadcast(int root) {
    int i;
    visited[root] = 1;

    for (i = 1; i <= n; i++) {
        if (adj[root][i] == 1 && visited[i] == 0) {
            printf("%d -> %d\n", root, i);
            broadcast(i);
        }
    }
}

int main() {
    int i, j, root;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter root node: ");
    scanf("%d", &root);

    printf("Broadcast Tree:\n");
    broadcast(root);

    return 0;
}