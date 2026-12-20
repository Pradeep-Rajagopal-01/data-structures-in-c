#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue(int value)
{

    struct node *newnode = malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        return;
    }

    newnode->data = value;
    if (front == NULL)
    {
        newnode->next = newnode;
        front = newnode;
        rear = newnode;
        return;
    }

    rear->next = newnode;
    rear = newnode;
    rear->next = front;
}

void dequeue(){
    if (front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }else if (front == rear)
    {
        free(front);
        front = NULL;
        rear = NULL;
        return;
    }

    struct node * temp = front;

    front = front->next;
    rear->next = front;
    free(temp);

    
}

int peek(){

    if (front == NULL)
    {
        printf("Queue is Empty\n");
        return -1;
    }
    
    return front->data;
}
void display()
{
    if (front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    struct node *traverse = front;

    while (traverse->next != front)// you can also use do-while here.
    {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }

    printf("%d ", traverse->data);
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    enqueue(40);

    printf("Front Elements is : %d\n", peek());

    printf("Queue Elements : ");
    display();
}