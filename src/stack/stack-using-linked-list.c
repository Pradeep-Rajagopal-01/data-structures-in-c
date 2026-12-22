#include <stdio.h>
#include <stdlib.h>

struct node
{

    int data;
    struct node *next;
};

struct node *top = NULL;;

void push(int value)
{

    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        return;
    }

    newnode->data = value;
    newnode->next = top;
    top = newnode;
}

void pop()
{

    // This is also correct but the below code is more clean
    //  if (top == NULL)
    //  {
    //      printf("Stack is Empty");
    //      return;
    //  }else if (top->next == NULL)
    //  {
    //      free(top);
    //      top=NULL;
    //  }else{
    //      struct node *temp = top;
    //      top = top->next;
    //      free(temp);
    //  }

    if (top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    struct node *temp = top;
    top = top->next;
    free(temp);
}

int peek()
{

    if (top == NULL)
    {
        printf("Stack is empty");
        return -1; //If your function returns an int ensure your default return statement returns -1;
                   //This assumes -1 isn't a valid stack value; otherwise, use another error-handling approach.
    }

    return top->data;
}


void display()
{
    if (top == NULL) {
        printf("Stack is Empty\n");
        return;
    }

    struct node *traverse = top;

    while (traverse != NULL) {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }
}

int main()
{

    push(10);
    push(20);
    push(30);
    push(40);
    push(50);

    pop();
    printf("Top value is : %d\n",peek());

    printf("Stack elements : ");
    display();
}