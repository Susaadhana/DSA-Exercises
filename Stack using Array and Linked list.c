#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX], top = -1;

//Using Array
struct Node {
    int data;
    struct Node *next;
};

struct Node *top1 = NULL;

void pushArray(int x) {
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else
        stack[++top] = x;
}

void popArray() {
    if (top == -1)
        printf("Stack Underflow\n");
    else
        printf("Deleted: %d\n", stack[top--]);
}

void displayArray() {
    int i;
    if (top == -1)
        printf("Stack is empty\n");
    else {
        for (i = top; i >= 0; i--)
            printf("%d ", stack[i]);
        printf("\n");
    }
}

//Using Linked List
void pushList(int x) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = x;
    newNode->next = top1;
    top1 = newNode;
}

void popList() {
    struct Node *temp;

    if (top1 == NULL)
        printf("Stack Underflow\n");
    else {
        temp = top1;
        printf("Deleted: %d\n", top1->data);
        top1 = top1->next;
        free(temp);
    }
}

void displayList() {
    struct Node *temp = top1;

    if (top1 == NULL)
        printf("Stack is empty\n");
    else {
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int choice, op, x;

    printf("1. Stack using Array\n");
    printf("2. Stack using Linked List\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter operation: ");
        scanf("%d", &op);

        switch (op) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &x);

                if (choice == 1)
                    pushArray(x);
                else
                    pushList(x);
                break;

            case 2:
                if (choice == 1)
                    popArray();
                else
                    popList();
                break;

            case 3:
                if (choice == 1)
                    displayArray();
                else
                    displayList();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
