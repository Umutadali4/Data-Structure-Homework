#include <stdio.h>
#include <stdbool.h>

#define MAX 10

int adj[MAX][MAX];
bool visited[MAX];
int n;
int queue[MAX];
int front = 0, rear = 0;

void DFS(int v) {
    printf("%d ", v);
    visited[v] = true;

    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            DFS(i);
        }
    }
}

void BFS(int start) {
    front = 0;
    rear = 0;

    printf("%d ", start);
    visited[start] = true;
    queue[rear++] = start;

    while (front < rear) {
        int current = queue[front++];

        for (int i = 0; i < n; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                printf("%d ", i);
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
}

void resetVisited() {
    for (int i = 0; i < n; i++) {
        visited[i] = false;
    }
}

int main() {
    n = 5;

    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            adj[i][j] = 0;

    adj[0][1] = 1; adj[1][0] = 1;
    adj[0][2] = 1; adj[2][0] = 1;
    adj[1][3] = 1; adj[3][1] = 1;
    adj[2][4] = 1; adj[4][2] = 1;
    adj[1][4] = 1; adj[4][1] = 1;

    printf("DFS Gezintisi: ");
    resetVisited();
    DFS(0);
    
    printf("\nBFS Gezintisi: ");
    resetVisited();
    BFS(0);
    printf("\n");

    return 0;
}
