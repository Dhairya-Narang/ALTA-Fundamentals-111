// Traverse a binary tree in Left-Right-Root order. Implement it both recursively and iteratively (using one or two stacks).

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void postorderRecursive(struct Node* root) {
    if (root == NULL) {
        return;
    }
    postorderRecursive(root->left);
    postorderRecursive(root->right);
    printf("%d ", root->data);
}

void postorderIterativeTwoStacks(struct Node* root) {
    if (root == NULL) {
        return;
    }

    struct Node* stack1[100];
    struct Node* stack2[100];
    int top1 = -1;
    int top2 = -1;

    stack1[++top1] = root;

    while (top1 != -1) {
        struct Node* curr = stack1[top1--];
        stack2[++top2] = curr;

        if (curr->left != NULL) {
            stack1[++top1] = curr->left;
        }
        if (curr->right != NULL) {
            stack1[++top1] = curr->right;
        }
    }

    while (top2 != -1) {
        printf("%d ", stack2[top2--]->data);
    }
}

void postorderIterativeOneStack(struct Node* root) {
    if (root == NULL) {
        return;
    }

    struct Node* stack[100];
    int top = -1;
    struct Node* curr = root;
    struct Node* lastVisited = NULL;

    while (curr != NULL || top != -1) {
        if (curr != NULL) {
            stack[++top] = curr;
            curr = curr->left;
        } else {
            struct Node* peekNode = stack[top];
            if (peekNode->right != NULL && lastVisited != peekNode->right) {
                curr = peekNode->right;
            } else {
                printf("%d ", peekNode->data);
                lastVisited = stack[top--];
            }
        }
    }
}

int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(7);

    printf("Recursive: ");
    postorderRecursive(root);
    printf("\n");

    printf("Iterative (Two Stacks): ");
    postorderIterativeTwoStacks(root);
    printf("\n");

    printf("Iterative (One Stack): ");
    postorderIterativeOneStack(root);
    printf("\n");

    return 0;
}
