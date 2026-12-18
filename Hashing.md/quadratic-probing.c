#include <stdio.h>
#define SIZE 10

int hash[SIZE];

void insert(int key) {
    int index = key % SIZE;
    int i = 0;

    while (i < SIZE) {
        int pos = (index + i * i) % SIZE;

        if (hash[pos] == -1) {
            hash[pos] = key;
            return;
        }
        i++;
    }

    printf("Hash Table Full\n");
}

void display() {
    int i;
    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
        printf("%d : %d\n", i, hash[i]);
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
