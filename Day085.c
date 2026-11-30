// Traverse a binary tree in Root-Left-Right order. Implement it both recursively and iteratively using a stack.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void preorderRecursive(struct Node* root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorderRecursive(root->left);
    preorderRecursive(root->right);
}

void preorderIterative(struct Node* root) {
    if (root == NULL) {
        return;
    }
    struct Node** stack = (struct Node**)malloc(100 * sizeof(struct Node*));
    int top = -1;
    stack[++top] = root;
    while (top >= 0) {
        struct Node* curr = stack[top--];
        printf("%d ", curr->data);
        if (curr->right != NULL) {
            stack[++top] = curr->right;
        }
        if (curr->left != NULL) {
            stack[++top] = curr->left;
        }
    }
    free(stack);
}

int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    preorderRecursive(root);
    printf("\n");
    preorderIterative(root);
    printf("\n");

    return 0;
}
