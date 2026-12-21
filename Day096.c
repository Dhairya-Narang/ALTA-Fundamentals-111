// Given a Directed Acyclic Graph (DAG), return a valid topological ordering of its nodes, using either Kahn's (BFS + in-degree) or a DFS-based approach.

#include <stdio.h>
#include <stdlib.h>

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

void topologicalSort(struct Node* adjList[], int vertices) {
    int inDegree[MAX_VERTICES] = {0};

    for (int i = 0; i < vertices; i++) {
        struct Node* temp = adjList[i];
        while (temp != NULL) {
            inDegree[temp->vertex]++;
            temp = temp->next;
        }
    }

    int queue[MAX_VERTICES];
    int front = 0;
    int rear = 0;

    for (int i = 0; i < vertices; i++) {
        if (inDegree[i] == 0) {
            queue[rear++] = i;
        }
    }

    int order[MAX_VERTICES];
    int count = 0;

    while (front < rear) {
        int curr = queue[front++];
        order[count++] = curr;

        struct Node* temp = adjList[curr];
        while (temp != NULL) {
            int next = temp->vertex;
            inDegree[next]--;
            if (inDegree[next] == 0) {
                queue[rear++] = next;
            }
            temp = temp->next;
        }
    }

    if (count != vertices) {
        printf("Graph contains a cycle\n");
        return;
    }

    printf("Topological Order: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", order[i]);
    }
    printf("\n");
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
    int vertices = 6;
    struct Node* adjList[MAX_VERTICES] = {NULL};

    addEdge(adjList, 5, 2);
    addEdge(adjList, 5, 0);
    addEdge(adjList, 4, 0);
    addEdge(adjList, 4, 1);
    addEdge(adjList, 2, 3);
    addEdge(adjList, 3, 1);

    topologicalSort(adjList, vertices);

    freeAdjList(adjList, vertices);
    return 0;
}
