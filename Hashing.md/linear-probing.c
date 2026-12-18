#include <stdio.h>
#define SIZE 10

int hash[SIZE];

void insert(int key) {
    int index = key % SIZE;
    int i = index;

    while (hash[i] != -1) {
        i = (i + 1) % SIZE;

        if (i == index) {
            printf("Hash Table Full\n");
            return;
        }
    }

    hash[i] = key;
}

void display() {
    int i;
    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++) {
        printf("%d : %d\n", i, hash[i]);
    }
}

int main() {
    int i, n, key;

    for (i = 0; i < SIZE; i++)
        hash[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
