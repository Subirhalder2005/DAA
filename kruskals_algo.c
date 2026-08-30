#include <stdio.h>

#define MAX 20

struct Edge {
    int u, v, w;  // source.v = u; dest.v = v; weight =w
};

struct Edge edge[MAX], temp;

int parent[MAX];  // parent array

// Find parent
int find(int i) {
    while(parent[i] != i)
        i = parent[i];
    return i;
}

// Union of two sets
void unionSet(int a, int b) {
    parent[a] = b;
}

int main() {
    int n, e, i, j;
    int totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    // Input edges
    for(i = 0; i < e; i++) {
        printf("\nEnter edge %d (source destination weight): ", i + 1);
        scanf("%d\t%d\t%d", &edge[i].u, &edge[i].v, &edge[i].w);
    }

    // Initialize parent array
    for(i = 0; i < n; i++) {
        parent[i] = i;
    }

    // Sort edges by weight
    for(i = 0; i < e - 1; i++) {
        for(j = 0; j < e - i - 1; j++) {
            if(edge[j].w > edge[j + 1].w) {
                temp = edge[j];
                edge[j] = edge[j + 1];
                edge[j + 1] = temp;
            }
        }
    }

    printf("\nEdges in Minimum Spanning Tree:\n");

    // Kruskal Algorithm
    for(i = 0; i < e; i++) {
        int a = find(edge[i].u);
        int b = find(edge[i].v);

        if(a != b) {
            printf("%d -- %d == %d\n",
                   edge[i].u,
                   edge[i].v,
                   edge[i].w);

            totalCost += edge[i].w;

            unionSet(a, b);
        }
    }

    printf("\nTotal Cost of MST = %d\n", totalCost);

    return 0;
}