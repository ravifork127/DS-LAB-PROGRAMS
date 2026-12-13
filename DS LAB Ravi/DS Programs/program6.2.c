
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// STACK PUSH
void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Stack Overflow!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed into stack.\n");
}

// STACK POP
void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow!\n");
        return;
    }

    temp = top;
    printf("Deleted element: %d\n", temp->data);

    top = top->next;
    free(temp);
}

// STACK DISPLAY
void displayStack()
{
    struct node *temp = top;

    if (top == NULL)
    {
        printf("Stack is Empty!\n");
        return;
    }

    printf("Stack elements: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

// QUEUE INSERT
void insert()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Queue Overflow!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted into queue.\n");
}

// QUEUE DELETE
void delete()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is Empty!\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(temp);
}

// QUEUE DISPLAY
void displayQueue()
{
    struct node *temp = front;

    if (front == NULL)
    {
        printf("Queue is Empty!\n");
        return;
    }

    printf("Queue elements: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    int choice;

    printf("\n--- STACK AND QUEUE OPERATIONS ---\n");
    printf("1. Stack Push\n");
    printf("2. Stack Pop\n");
    printf("3. Display Stack\n");
    printf("4. Queue Insert\n");
    printf("5. Queue Delete\n");
    printf("6. Display Queue\n");
    printf("7. Exit\n");

    while (1)
    {
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                displayStack();
                break;

            case 4:
                insert();
                break;

            case 5:
                delete();
                break;

            case 6:
                displayQueue();
                break;

            case 7:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
