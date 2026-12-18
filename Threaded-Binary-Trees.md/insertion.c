#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    int lthread, rthread;
    struct node *left, *right;
};

struct node* create(int x) {
    struct node *p = malloc(sizeof(struct node));
    p->data = x;
    p->lthread = p->rthread = 1;
    p->left = p->right = NULL;
    return p;
}

struct node* insert(struct node *root, int x) {
    struct node *p = root, *par = NULL;

    while (p != NULL) {
        if (x == p->data) {
            printf("Duplicate value\n");
            return root;
        }

        par = p;

        if (x < p->data) {
            if (p->lthread == 0)
                p = p->left;
            else
                break;
        } else {
            if (p->rthread == 0)
                p = p->right;
            else
                break;
        }
    }

    struct node *temp = create(x);

    if (par == NULL)
        root = temp;
    else if (x < par->data) {
        temp->left = par->left;
        temp->right = par;
        par->lthread = 0;
        par->left = temp;
    } else {
        temp->right = par->right;
        temp->left = par;
        par->rthread = 0;
        par->right = temp;
    }

    return root;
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
    struct node *root = NULL;

    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    root = insert(root, 15);
    root = insert(root, 25);

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
