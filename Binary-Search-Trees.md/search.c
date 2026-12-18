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

struct node* insert(struct node *root, int x) {
    if (root == NULL)
        return create(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

int search(struct node *root, int key) {
    if (root == NULL)
        return 0;

    if (root->data == key)
        return 1;

    if (key < root->data)
        return search(root->left, key);

    return search(root->right, key);
}

int main() {
    struct node *root = NULL;
    int key;

    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);

    printf("Enter element to search: ");
    scanf("%d", &key);

    if (search(root, key))
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}
