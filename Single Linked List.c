#include <stdio.h>
#include <stdlib.h>

// NODE STRUCTURE
struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// 1. INSERT
void insert(int pos, int value)
{
    int i;
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    if (pos < 0)
    {
        printf("Invalid position\n");
        free(newNode);
        return;
    }

    // Insert at beginning
    if (pos == 0)
    {
        newNode->next = head;
        head = newNode;

        printf("Element is inserted at position %d\n", pos);
        return;
    }

    temp = head;

    // Move to position before insertion
    for (i = 0; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid position\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    printf("Element is inserted at position %d\n", pos);
}

// 2. DELETE
void del(int pos)
{
    int i;
    struct Node *temp, *deleteNode;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (pos < 0)
    {
        printf("Invalid position\n");
        return;
    }

    // Delete first node
    if (pos == 0)
    {
        deleteNode = head;
        head = head->next;

        free(deleteNode);

        printf("Element is deleted\n");
        return;
    }

    temp = head;

    for (i = 0; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    deleteNode = temp->next;
    temp->next = deleteNode->next;

    free(deleteNode);

    printf("Element is deleted\n");
}

// 3. FIND
void find(int element)
{
    int pos = 0;
    struct Node *temp = head;

    while (temp != NULL)
    {
        if (temp->data == element)
        {
            printf("Element is found at position %d\n", pos);
            return;
        }

        temp = temp->next;
        pos++;
    }

    printf("Element is not found\n");
}

// 4. DISPLAY
void display()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}
// MAIN
int main()
{
    int choice, pos, value;

    while (1)
    {
        printf("\n--- SINGLE LINKED LIST OPERATIONS ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Find\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter position: ");
                scanf("%d", &pos);

                printf("Enter value: ");
                scanf("%d", &value);

                insert(pos, value);
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);

                del(pos);
                break;

            case 3:
                printf("Enter element to find: ");
                scanf("%d", &value);

                find(value);
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
