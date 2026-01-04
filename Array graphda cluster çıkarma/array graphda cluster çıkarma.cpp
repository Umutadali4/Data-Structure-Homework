#include <stdio.h>
#include <stdbool.h>

#define MAX 10

int adj[MAX][MAX];
bool visited[MAX];
int n;

void DFS(int v) {
    visited[v] = true;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            DFS(i);
        }
    }
}

void findClusters() {
    for (int i = 0; i < n; i++) {
        visited[i] = false;
    }

    int clusterCount = 1;

    for (int i = 0; i < n; i++) {
        if (visited[i] == false) {
            printf("Cluster %d: { ", clusterCount);
            DFS(i);
            printf("}\n");
            clusterCount++;
        }
    }
}

int main() {
    n = 5;

    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            adj[i][j] = 0;

    adj[0][1] = 1; adj[1][0] = 1;
    adj[1][2] = 1; adj[2][1] = 1;
    
    adj[3][4] = 1; adj[4][3] = 1;

    printf("--- Bagli Bilesenler (Clusters) ---\n");
    findClusters();

    return 0;
}
