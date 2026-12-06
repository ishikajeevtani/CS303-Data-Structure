/* D5: Implementation of Dijkstra's Algorithm (Shortest Path) */
#include <stdio.h>
#define INF 9999

int main() {
    int graph[20][20], dist[20], visited[20] = {0};
    int V, src, i, j, count, min, u;

    printf("Enter number of vertices (max 20): ");
    if (scanf("%d", &V) != 1 || V < 1 || V > 20) { printf("Invalid input\n"); return 1; }

    printf("Enter adjacency matrix (weight, 0 if no edge):\n");
    for (i = 0; i < V; i++)
        for (j = 0; j < V; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter source vertex (0 to %d): ", V - 1);
    scanf("%d", &src);
    if (src < 0 || src >= V) { printf("Invalid source\n"); return 1; }

    for (i = 0; i < V; i++) dist[i] = INF;
    dist[src] = 0;

    for (count = 0; count < V - 1; count++) {
        min = INF;
        u = -1;
        for (i = 0; i < V; i++)                 /* pick nearest unvisited vertex */
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        if (u == -1) break;                     /* remaining vertices unreachable */
        visited[u] = 1;
        for (j = 0; j < V; j++)
            if (!visited[j] && graph[u][j] != 0 && dist[u] + graph[u][j] < dist[j])
                dist[j] = dist[u] + graph[u][j];
    }

    printf("\nShortest distance from vertex %d:\n", src);
    for (i = 0; i < V; i++) {
        if (dist[i] == INF) printf("To %d : unreachable\n", i);
        else printf("To %d : %d\n", i, dist[i]);
    }
    return 0;
}
