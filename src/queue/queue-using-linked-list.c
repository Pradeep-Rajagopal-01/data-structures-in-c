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
    newnode->next = NULL;
    if (front == NULL)
    {
        front = newnode;
        rear = newnode;
        return;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

void dequeue()
{

    if (front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }
    else if (front == rear)
    {
        free(front);
        front = NULL;
        rear = NULL;
    }
    else
    {
        struct node *temp = front;
        front = front->next;
        free(temp);
    }
}

int peek(){

    if (front == NULL)
    {
        printf("Queue is empty");
        return -1;
    }

    return front->data;
}

void display(){
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }

    struct node *traverse = front;

    while (traverse != NULL) {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }
}

int main()
{

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    // dequeue();

    printf("Front value is : %d\n",peek());

    printf("Queue elements : ");
    display();

    return 0;

}
