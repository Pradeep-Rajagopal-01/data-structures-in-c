#include <stdio.h>
#include <stdlib.h>

struct node
{

    int data;
    struct node *next;
    struct node *prev;
};

struct node *head = NULL;
struct node *tail = NULL;

void insertbeginning(int value)
{

    struct node *newnode = malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        return;
    }
    newnode->data = value;
    if (head == NULL)
    {
        newnode->next = NULL;
        newnode->prev = NULL;
        head = newnode;
        tail = newnode;
        return;
    }

    newnode->next = head;
    newnode->prev = NULL;
    head->prev = newnode;
    head = newnode;
}

void insertend(int value)
{

    if (head == NULL)
    {
        insertbeginning(value);
        return;
    }

    struct node *newnode = malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        return;
    }

    newnode->data = value;
    tail->next = newnode;
    newnode->next = NULL;
    newnode->prev = tail;
    tail = newnode;
}
int count()
{

    int count = 0;
    struct node *temp = head;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}
void insertinbetween(int position, int value)
{
    int total = count();
    if (position < 1 || position > total + 1)
    {
        printf("Invalid Position");
        return;
    }
    else if (position == 1)
    {
        insertbeginning(value);
        return;
    }
    else if (position == total + 1)
    {
        insertend(value);
        return;
    }

    struct node *newnode = malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        return;
    }

    newnode->data = value;
    struct node *temp = head;

    for (int i = 1; i < position - 1; i++)
    {
        temp = temp->next;
    }

    newnode->next = temp->next;
    newnode->prev = temp;
    temp->next->prev = newnode;
    temp->next = newnode;
}


void deletebeginning(){
    if (head == NULL)
    {
        printf("List is Empty\n");
        return;
    }else if (head->next == NULL)
    {
        free(head);
        head = NULL;
        tail = NULL;
        return;
    }

    struct node *temp = head;
    head= head->next;
    head->prev = NULL;
    free(temp);
    
}

void deleteend(){

    if(head == NULL){
        printf("List is Empty\n");
        return;
    }else if (head == tail)
    {
        free(head);
        head = NULL;
        tail = NULL;
        return;
    }
    
    tail = tail->prev;
    free(tail->next);
    tail->next = NULL;
}

void deleteinbetween(int position){

    int total = count();
    if (position < 1 || position > total)
    {
        printf("Invalid Position");
        return;
    }else if (position == 1)
    {
        deletebeginning();
        return;
    }else if (position == total)
    {
       deleteend();
       return;
    }

    struct node *temp = head;
    for (int i = 1; i < position-1; i++)
    {
        temp = temp->next;
    }
    struct node *del = temp->next;

    temp->next = del->next;
    del->next->prev = temp;
    free(del);    
    
}

void display()
{
    if (head == NULL)
    {
        printf("List is Empty\n");
        return;
    }
    struct node *traverse = head;

    while (traverse != NULL)
    {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }
}

int main()
{

    insertbeginning(10);
    insertbeginning(20);
    insertbeginning(30);

    insertinbetween(2, 50);
    insertend(40);
    insertinbetween(6, 60);

    display();
}
