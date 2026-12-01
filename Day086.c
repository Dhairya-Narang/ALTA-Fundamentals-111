// Traverse a binary tree in Left-Root-Right order. Implement it both recursively and iteratively using a stack.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int val) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = val;
    node->left = NULL;
    node->right = NULL;
    return node;
}

void inorderRecursive(struct Node* root) {
    if (root == NULL) {
        return;
    }
    inorderRecursive(root->left);
    printf("%d ", root->data);
    inorderRecursive(root->right);
}

void inorderIterative(struct Node* root) {
    if (root == NULL) {
        return;
    }
    int capacity = 16;
    int top = -1;
    struct Node** stack = (struct Node**)malloc(capacity * sizeof(struct Node*));
    struct Node* curr = root;

    while (curr != NULL || top >= 0) {
        while (curr != NULL) {
            if (top + 1 >= capacity) {
                capacity *= 2;
                stack = (struct Node**)realloc(stack, capacity * sizeof(struct Node*));
            }
            stack[++top] = curr;
            curr = curr->left;
        }
        curr = stack[top--];
        printf("%d ", curr->data);
        curr = curr->right;
    }

    free(stack);
}

void freeTree(struct Node* root) {
    if (root == NULL) {
        return;
    }
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

int main(void) {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    inorderRecursive(root);
    printf("\n");

    inorderIterative(root);
    printf("\n");

    freeTree(root);
    return 0;
}
