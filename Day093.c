// Given a graph and a starting node, print all nodes in depth-first order using recursion or a stack.

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX_VERTICES 100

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

void addEdge(struct Node* adjList[], int u, int v) {
    struct Node* nodeV = createNode(v);
    nodeV->next = adjList[u];
    adjList[u] = nodeV;

    struct Node* nodeU = createNode(u);
    nodeU->next = adjList[v];
    adjList[v] = nodeU;
}

void dfs(struct Node* adjList[], bool visited[], int curr) {
    visited[curr] = true;
    printf("%d ", curr);

    struct Node* temp = adjList[curr];
    while (temp != NULL) {
        int next = temp->vertex;
        if (!visited[next]) {
            dfs(adjList, visited, next);
        }
        temp = temp->next;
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
    int vertices = 5;
    struct Node* adjList[MAX_VERTICES] = {NULL};
    bool visited[MAX_VERTICES] = {false};

    addEdge(adjList, 0, 1);
    addEdge(adjList, 0, 2);
    addEdge(adjList, 1, 3);
    addEdge(adjList, 2, 4);

    printf("DFS from 0: ");
    dfs(adjList, visited, 0);
    printf("\n");

    freeAdjList(adjList, vertices);
    return 0;
}
