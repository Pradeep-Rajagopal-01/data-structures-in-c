#include <stdio.h>
#include <stdlib.h>

struct node
{

    int data;
    struct node *next;
};

struct node *head = NULL;

void insertbeginning(int value)
{
    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
        return;

    newnode->data = value;

    if (head == NULL)
    {
        newnode->next = newnode;
        head = newnode;
        return;
    }

    struct node *temp = head;

    while (temp->next != head)
    {
        temp = temp->next;
    }

    newnode->next = head;
    temp->next = newnode;
    head = newnode;
}

int count(void) {
    if (head == NULL) {
        return 0;
    }

    int total = 0;
    struct node *temp = head;

    do {
        total++;
        temp = temp->next;
    } while (temp != head);

    return total;
}

void insertinbetween(int position, int value)
{
    int total = count();

    if (position < 1 || position > total + 1)
    {
        printf("Invalid Position\n");
        return;
    }

    if (position == 1)
    {
        insertbeginning(value);
        return;
    }

    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
        return;

    newnode->data = value;

    struct node *temp = head;

    for (int i = 1; i < position - 1; i++)
    {
        temp = temp->next;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

void insertend(int value)
{

    if (head == NULL)
    {
        struct node *newnode;
        newnode = (struct node *)malloc(sizeof(struct node));
        if (newnode == NULL)
        {
            return;
        }

        newnode->data = value;
        newnode->next = newnode;//In a circuar linked list a single node must point to itself.
        head = newnode;
    }
    else
    {
        struct node *newnode = (struct node *)malloc(sizeof(struct node));
        if (newnode == NULL)
        {
            return;
        }
        newnode->data = value;
        // newnode->next = NULL;
        struct node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->next=head;
    }
}


void display()
{
    if (head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    struct node *traverse = head;

    while (traverse->next != head)// you can also use do-while here.
    {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }

    printf("%d ", traverse->data);
}



int main()
{

   insertend(10);


    display();

    // count();
}
