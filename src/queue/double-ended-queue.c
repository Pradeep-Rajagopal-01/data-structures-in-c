
#include <stdio.h>
#define QUEUESIZE 5

struct deque
{
    int queue[QUEUESIZE];
    int *front;
    int *rear;
};

struct deque dq;

void insertRear(int value)
{
    if (dq.front == NULL)
    {
        dq.front = &dq.queue[0];
        dq.rear = &dq.queue[0];
        *dq.rear = value;
    }
    else if (dq.rear != &dq.queue[QUEUESIZE - 1])
    {
        dq.rear++;
        *dq.rear = value;
    }
    else
    {
        printf("Deque Overflow\n");
    }
}

void insertFront(int value)
{
    if (dq.front == NULL)
    {
        dq.front = &dq.queue[0];
        dq.rear = &dq.queue[0];
        *dq.front = value;
    }
    else if (dq.front != &dq.queue[0])
    {
        dq.front--;
        *dq.front = value;
    }
    else
    {
        printf("No space at front\n");
    }
}

void deleteFront()
{
    if (dq.front == NULL)
    {
        printf("Deque is empty\n");
    }
    else if (dq.front == dq.rear)
    {
        dq.front = NULL;
        dq.rear = NULL;
    }
    else
    {
        dq.front++;
    }
}

void deleteRear()
{
    if (dq.front == NULL)
    {
        printf("Deque is empty\n");
    }
    else if (dq.front == dq.rear)
    {
        dq.front = NULL;
        dq.rear = NULL;
    }
    else
    {
        dq.rear--;
    }
}

void display()
{
    if (dq.front == NULL)
    {
        printf("Deque is empty\n");
        return;
    }

    printf("Deque: ");

    for (int *temp = dq.front; temp <= dq.rear; temp++)
    {
        printf("%d ", *temp);
    }

    printf("\n");
}

int main()
{
    dq.front = NULL;
    dq.rear = NULL;

    insertRear(10);
    insertRear(20);
    insertRear(30);

    display();

    insertFront(5);

    display();

    deleteFront();
    deleteRear();

    display();

    return 0;
}
