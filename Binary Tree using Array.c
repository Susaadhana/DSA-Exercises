#include <stdio.h>

int tree[100], n = 0;

void insert(int value) {
    if(n == 100) {
        printf("Tree is full\n");
        return;
    }
    tree[n++] = value;
    printf("Inserted successfully\n");
}

void delete(int value) {
    int i;
    for(i = 0; i < n; i++) {
        if(tree[i] == value)
            break;
    }

    if(i == n) {
        printf("Element not found\n");
        return;
    }

    tree[i] = tree[n-1];
    n--;
    printf("Deleted successfully\n");
}

void find(int value) {
    int i;
    for(i = 0; i < n; i++) {
        if(tree[i] == value) {
            printf("Element found at index %d\n", i);
            return;
        }
    }
    printf("Element not found\n");
}

int main() {
    int ch, value;

    while(1) {
        printf("\n1.Insert\n2.Delete\n3.Find\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                delete(value);
                break;

            case 3:
                printf("Enter value to find: ");
                scanf("%d", &value);
                find(value);
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
