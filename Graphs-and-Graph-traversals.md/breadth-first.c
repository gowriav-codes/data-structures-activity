#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* create(int x) {
    struct node *p = malloc(sizeof(struct node));
    p->data = x;
    p->left = p->right = NULL;
    return p;
}

void bfs(struct node *root) {
    struct node *q[50];
    int front = 0, rear = 0;

    if (root == NULL)
        return;

    q[rear++] = root;

    while (front < rear) {
        struct node *p = q[front++];
        printf("%d ", p->data);

        if (p->left != NULL)
            q[rear++] = p->left;

        if (p->right != NULL)
            q[rear++] = p->right;
    }
}

int main() {
    struct node *root = create(1);

    root->left = create(2);
    root->right = create(3);
    root->left->left = create(4);
    root->left->right = create(5);

    printf("Breadth First Traversal: ");
    bfs(root);

    return 0;
}
