
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create()
{
    struct node *head = NULL, *temp, *newnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    return head;
}

void display(struct node *head)
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

struct node *sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    return head;
}

struct node *reverse(struct node *head)
{
    struct node *prev = NULL, *current = head, *next;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

struct node *concatenate(struct node *head1, struct node *head2)
{
    struct node *temp;

    if (head1 == NULL)
        return head2;

    temp = head1;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    return head1;
}

int main()
{
    struct node *head1 = NULL, *head2 = NULL;
    int ch;

    printf("1. Create List 1\n");
    printf("2. Create List 2\n");
    printf("3. Sort List 1\n");
    printf("4. Reverse List 1\n");
    printf("5. Concatenate Lists\n");
    printf("6. Display List 1\n");
    printf("7. Display List 2\n");
    printf("8. Exit\n");

    while (1)
    {
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        if (ch == 1)
            head1 = create();

        else if (ch == 2)
            head2 = create();

        else if (ch == 3)
        {
            head1 = sort(head1);
            printf("List Sorted\n");
        }

        else if (ch == 4)
        {
            head1 = reverse(head1);
            printf("List Reversed\n");
        }

        else if (ch == 5)
        {
            head1 = concatenate(head1, head2);
            head2 = NULL;
            printf("Lists Concatenated\n");
        }

        else if (ch == 6)
            display(head1);

        else if (ch == 7)
            display(head2);

        else if (ch == 8)
            break;

        else
            printf("Invalid Choice\n");
    }

    return 0;
}
