#include <stdio.h>
#include <stdlib.h>

struct node {
    int data, lthread, rthread;
    struct node *left, *right;
};

struct node* create(int x) {
    struct node *p = malloc(sizeof(struct node));
    p->data = x;
    p->left = p->right = NULL;
    p->lthread = p->rthread = 1;
    return p;
}

void inorder(struct node *root) {
    struct node *p = root;

    if (p == NULL)
        return;

    while (p->lthread == 0)
        p = p->left;

    while (p != NULL) {
        printf("%d ", p->data);

        if (p->rthread == 1)
            p = p->right;
        else {
            p = p->right;
            while (p->lthread == 0)
                p = p->left;
        }
    }
}

int main() {
    struct node *root = create(20);

    root->left = create(10);
    root->right = create(30);

    root->lthread = 0;
    root->rthread = 0;

    root->left->right = root;
    root->right->left = root;

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
