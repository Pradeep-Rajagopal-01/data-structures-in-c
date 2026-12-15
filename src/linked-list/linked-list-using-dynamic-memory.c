#include <stdio.h>
#include <stdlib.h>

struct node
{

    int data;
    struct node *next;
};

struct node *head = NULL;
void insert(int value)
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
        newnode->next = NULL;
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
        newnode->next = NULL;
        struct node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }
}

void insertbeginning(int value)
{
   struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
        return;

    newnode->data = value;
    newnode->next = head;
    head = newnode;
}



void insertinbetween(int position, int value)// Position starts from one, and inserting at the end is also handled by this function.
{
    if (position < 1)
        return;

    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
        return;

    newnode->data = value;

    if (position == 1)
    {
        newnode->next = head;
        head = newnode;
        return;
    }

    struct node *temp = head;

    for (int i = 1; i < position - 1; i++)
    {
        if (temp == NULL)
        {
            printf("Position doesn't exist");
            free(newnode);
            return;
        }

        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Position doesn't exist");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}
    
void deletebeginning(){

    if(head==NULL){
        printf("List is Empty");
        return;
    }
    
    struct node *temp = head;
    head = head->next;
    free(temp);

}   

void deleteend(){
    if(head==NULL){
        printf("List is Empty");
        return;
    }

    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    struct node * traverse = head;
    while (traverse->next->next != NULL)
    {
        traverse = traverse->next;
    }

    free(traverse->next);
    traverse->next=NULL;
    
}

void deleteinbetween(int position)
{
    if (head == NULL)
    {
        printf("List is Empty");
        return;
    }

    if (position < 1)
    {
        printf("Invalid Position");
        return;
    }

    // Delete the first node
    if (position == 1)
    {
        struct node *temp = head;
        head = head->next;
        free(temp);
        return;
    }

    struct node *temp = head;

    // Move to the node just before the target
    for (int i = 1; i < position - 1; i++)
    {
        if (temp->next == NULL)
        {
            printf("Position doesn't exist");
            return;
        }

        temp = temp->next;
    }

    // Check whether target node exists
    if (temp->next == NULL)
    {
        printf("Position doesn't exist");
        return;
    }

    // Delete the target node
    struct node *delnode = temp->next;

    temp->next = delnode->next;

    free(delnode);
}

void count(){

    int count = 0;
    struct node *temp = head;
    while (temp !=NULL)
    {
        count++;
        temp=temp->next;
    }

    printf("%d", count);
    
}
void display()
{
    struct node *traverse = head;

    while (traverse != NULL)
    {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }
}

int main()
{

    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);
    insert(60);
    insert(70);


    insertbeginning(80);

    insertinbetween(5,25);

    deletebeginning();

    deleteend();


    display();

    count();
}
