// Given a directed graph, determine whether it contains a cycle, using DFS with recursion-stack tracking.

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
}

bool dfsCycle(struct Node* adjList[], bool visited[], bool recStack[], int curr) {
    visited[curr] = true;
    recStack[curr] = true;

    struct Node* temp = adjList[curr];
    while (temp != NULL) {
        int next = temp->vertex;
        if (!visited[next]) {
            if (dfsCycle(adjList, visited, recStack, next)) {
                return true;
            }
        } else if (recStack[next]) {
            return true;
        }
        temp = temp->next;
    }

    recStack[curr] = false;
    return false;
}

bool hasCycle(struct Node* adjList[], int vertices) {
    bool visited[MAX_VERTICES] = {false};
    bool recStack[MAX_VERTICES] = {false};

    for (int i = 0; i < vertices; i++) {
        if (!visited[i]) {
            if (dfsCycle(adjList, visited, recStack, i)) {
                return true;
            }
        }
    }

    return false;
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
    struct Node* adjList[MAX_VERTICES] = {NULL};

    addEdge(adjList, 0, 1);
    addEdge(adjList, 1, 2);
    addEdge(adjList, 2, 3);
    addEdge(adjList, 3, 1);

    printf("Contains cycle: %s\n", hasCycle(adjList, vertices) ? "true" : "false");

    freeAdjList(adjList, vertices);
    return 0;
}
