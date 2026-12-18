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

void dfs(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        dfs(root->left);
        dfs(root->right);
    }
}

int main() {
    struct node *root = create(1);

    root->left = create(2);
    root->right = create(3);
    root->left->left = create(4);
    root->left->right = create(5);

    printf("Depth First Search: ");
    dfs(root);

    return 0;
}
