#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

struct Node {
    int data;
    struct Node *next;
};

struct Node *lfront = NULL;
struct Node *lrear = NULL;

//Queue Using Array
void arrayQueue() {
    int choice, value, i;

    while (1) {
        printf("\n--- ARRAY QUEUE ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (rear == MAX - 1)
                    printf("Queue Overflow\n");
                else {
                    printf("Enter value: ");
                    scanf("%d", &value);

                    if (front == -1)
                        front = 0;

                    rear++;
                    queue[rear] = value;
                    printf("%d inserted\n", value);
                }
                break;

            case 2:
                if (front == -1)
                    printf("Queue Underflow\n");
                else {
                    printf("%d deleted\n", queue[front]);
                    front++;

                    if (front > rear)
                        front = rear = -1;
                }
                break;

            case 3:
                if (front == -1)
                    printf("Queue is empty\n");
                else
                    printf("Front element: %d\n", queue[front]);
                break;

            case 4:
                if (front == -1)
                    printf("Queue is empty\n");
                else {
                    printf("Queue: ");
                    for (i = front; i <= rear; i++)
                        printf("%d ", queue[i]);
                    printf("\n");
                }
                break;

            case 5:
                return;

            default:
                printf("Invalid choice\n");
        }
    }
}

//Queue using Linked list

void linkedQueue() {
    int choice, value;
    struct Node *newNode, *temp;

    while (1) {
        printf("\n--- LINKED LIST QUEUE ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                newNode = (struct Node *)malloc(sizeof(struct Node));

                printf("Enter value: ");
                scanf("%d", &value);

                newNode->data = value;
                newNode->next = NULL;

                if (lrear == NULL)
                    lfront = lrear = newNode;
                else {
                    lrear->next = newNode;
                    lrear = newNode;
                }

                printf("%d inserted\n", value);
                break;

            case 2:
                if (lfront == NULL)
                    printf("Queue Underflow\n");
                else {
                    temp = lfront;
                    printf("%d deleted\n", lfront->data);
                    lfront = lfront->next;

                    if (lfront == NULL)
                        lrear = NULL;

                    free(temp);
                }
                break;

            case 3:
                if (lfront == NULL)
                    printf("Queue is empty\n");
                else
                    printf("Front element: %d\n", lfront->data);
                break;

            case 4:
                if (lfront == NULL)
                    printf("Queue is empty\n");
                else {
                    temp = lfront;
                    printf("Queue: ");

                    while (temp != NULL) {
                        printf("%d ", temp->data);
                        temp = temp->next;
                    }

                    printf("\n");
                }
                break;

            case 5:
                return;

            default:
                printf("Invalid choice\n");
        }
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n===== QUEUE IMPLEMENTATION =====\n");
        printf("1. Queue using Array\n");
        printf("2. Queue using Linked List\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                arrayQueue();
                break;

            case 2:
                linkedQueue();
                break;

            case 3:
                printf("Program ended\n");
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}v
