// Given a list of edges, build and print the graph using both an adjacency list and an adjacency matrix representation.

#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 10

struct Node {
    int vertex;
    struct Node* next;
};

struct Node* createNode(int v) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

void addEdgeList(struct Node* adjList[], int u, int v) {
    struct Node* nodeV = createNode(v);
    nodeV->next = adjList[u];
    adjList[u] = nodeV;

    struct Node* nodeU = createNode(u);
    nodeU->next = adjList[v];
    adjList[v] = nodeU;
}

void addEdgeMatrix(int adjMatrix[MAX_VERTICES][MAX_VERTICES], int u, int v) {
    adjMatrix[u][v] = 1;
    adjMatrix[v][u] = 1;
}

void printAdjList(struct Node* adjList[], int vertices) {
    printf("Adjacency List:\n");
    for (int i = 0; i < vertices; i++) {
        printf("%d -> ", i);
        struct Node* curr = adjList[i];
        while (curr != NULL) {
            printf("%d ", curr->vertex);
            curr = curr->next;
        }
        printf("\n");
    }
}

void printAdjMatrix(int adjMatrix[MAX_VERTICES][MAX_VERTICES], int vertices) {
    printf("Adjacency Matrix:\n");
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            printf("%d ", adjMatrix[i][j]);
        }
        printf("\n");
    }
}

void freeAdjList(struct Node* adjList[], int vertices) {
    for (int i = 0; i < vertices; i++) {
        struct Node* curr = adjList[i];
        while (curr != NULL) {
            struct Node* temp = curr;
            curr = curr->next;
            free(temp);
        }
    }
}

int main() {
    int vertices = 4;
    int edges[][2] = {{0, 1}, {0, 2}, {1, 2}, {2, 3}};
    int edgeCount = sizeof(edges) / sizeof(edges[0]);

    struct Node* adjList[MAX_VERTICES] = {NULL};
    int adjMatrix[MAX_VERTICES][MAX_VERTICES] = {0};

    for (int i = 0; i < edgeCount; i++) {
        addEdgeList(adjList, edges[i][0], edges[i][1]);
        addEdgeMatrix(adjMatrix, edges[i][0], edges[i][1]);
    }

    printAdjList(adjList, vertices);
    printf("\n");
    printAdjMatrix(adjMatrix, vertices);

    freeAdjList(adjList, vertices);
    return 0;
}
