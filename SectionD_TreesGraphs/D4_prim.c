/* D4: Implementation of Prim's Algorithm (Minimum Spanning Tree) */
#include <stdio.h>
#define INF 9999

int main() {
    int graph[20][20], inMST[20] = {0};
    int V, i, j, k, min, u, v, total = 0;

    printf("Enter number of vertices (max 20): ");
    if (scanf("%d", &V) != 1 || V < 1 || V > 20) { printf("Invalid input\n"); return 1; }

    printf("Enter adjacency matrix (weight, 0 if no edge):\n");
    for (i = 0; i < V; i++)
        for (j = 0; j < V; j++)
            scanf("%d", &graph[i][j]);

    inMST[0] = 1;                               /* start from vertex 0 */
    printf("\nEdges in the Minimum Spanning Tree:\n");

    for (k = 0; k < V - 1; k++) {
        min = INF;
        u = -1;
        v = -1;
        for (i = 0; i < V; i++) {
            if (!inMST[i]) continue;
            for (j = 0; j < V; j++) {
                if (!inMST[j] && graph[i][j] != 0 && graph[i][j] < min) {
                    min = graph[i][j];
                    u = i;
                    v = j;
                }
            }
        }
        if (v == -1) {
            printf("Graph is not connected, so no spanning tree exists\n");
            return 0;
        }
        inMST[v] = 1;
        total += min;
        printf("%d - %d  (weight %d)\n", u, v, min);
    }
    printf("Total weight of MST = %d\n", total);
    return 0;
}
