#include <stdio.h>

void prims(int n, int costmat[10][10]) {
    int i, j, u = 0, v = 0;
    int totalcost = 0, visited[10], ne = 1, min;
    
    /* visited[] => stores visited vertex
    u,v => selected edge vertices
    min => min edge cost
    ne => no. of edge selected
    totalcost => total MST cost */

    // Initialize visited array
    for(i = 1; i <= n; i++) {
        visited[i] = 0;
    }

    visited[1] = 1;   // Start from vertex 1

    printf("\nThe edges considered are:\n");

    while(ne < n) {
        min = 999;

        for(i = 1; i <= n; i++) {
            for(j = 1; j <= n; j++) {

                if(costmat[i][j] < min) {

                    // One vertex visited and other not visited
                    if(visited[i] != 0 && visited[j] == 0) {
                        min = costmat[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        // Print selected edge
        printf("%d edge (%d -> %d) = %d\n", ne, u, v, min);

        totalcost = totalcost + min;
        visited[v] = 1;

        // Remove selected edge
        costmat[u][v] = costmat[v][u] = 999;

        ne++;
    }

    printf("\nTotal Cost = %d\n", totalcost);
}

int main() {
    int n, i, j, costmat[10][10];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix:\n");

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {

            scanf("%d", &costmat[i][j]);

            // Replace 0 with 999 except diagonal
            if(costmat[i][j] == 0)
                costmat[i][j] = 999;
        }
    }

   

    prims(n, costmat);

    return 0;
}