/* D3: Implementation of Kruskal's Algorithm (Minimum Spanning Tree) */
#include <stdio.h>

struct Edge {
    int u, v, w;
};

int parent[20];

int find(int x) {
    while (parent[x] != x)
        x = parent[x];
    return x;
}

int main() {
    struct Edge edges[100], temp;
    int V, E, i, j, count = 0, total = 0, a, b;

    printf("Enter number of vertices (max 20): ");
    if (scanf("%d", &V) != 1 || V < 1 || V > 20) { printf("Invalid input\n"); return 1; }
    printf("Enter number of edges (max 100): ");
    if (scanf("%d", &E) != 1 || E < 0 || E > 100) { printf("Invalid input\n"); return 1; }

    printf("Enter each edge as: source destination weight (vertices are 0 to %d)\n", V - 1);
    for (i = 0; i < E; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
        if (edges[i].u < 0 || edges[i].u >= V || edges[i].v < 0 || edges[i].v >= V) {
            printf("Invalid vertex\n");
            return 1;
        }
    }

    for (i = 0; i < E - 1; i++)                 /* sort edges by weight */
        for (j = 0; j < E - i - 1; j++)
            if (edges[j].w > edges[j + 1].w) {
                temp = edges[j]; edges[j] = edges[j + 1]; edges[j + 1] = temp;
            }

    for (i = 0; i < V; i++) parent[i] = i;

    printf("\nEdges in the Minimum Spanning Tree:\n");
    for (i = 0; i < E && count < V - 1; i++) {
        a = find(edges[i].u);
        b = find(edges[i].v);
        if (a != b) {                           /* no cycle, so take this edge */
            printf("%d - %d  (weight %d)\n", edges[i].u, edges[i].v, edges[i].w);
            total += edges[i].w;
            parent[a] = b;
            count++;
        }
    }

    if (count != V - 1) printf("Graph is not connected, so no spanning tree exists\n");
    else printf("Total weight of MST = %d\n", total);
    return 0;
}
