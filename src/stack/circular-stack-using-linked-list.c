#include <stdio.h>
#include <stdlib.h>

struct node
{

    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *end = NULL;


void push(int value){

    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        return;
    }

    newnode->data = value;
    
    if (top == NULL)
    {
       top = newnode;
       end = newnode;
       newnode->next = top;
       return;
    }

    newnode->next = top;
    top=newnode;
    end->next=top;
    
}

void pop(){

    if (top == NULL)
    {
       printf("Stack is Empty\n");
       return;
    }else if (top->next == top)
    {
        free(top);
        top = NULL;
        end = NULL;
        return;
    }else{
        struct node *temp = top;
        top = top->next;
        end->next = top;
        free(temp);
    }
    
}

int peek(){

    if (top == NULL)
    {
       printf("Stack is Empty\n");
       return 0;
    }

    return top->data;
    
}

void display(){

    if (top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }
    
    struct node *traverse = top;

    while (traverse->next != top)
    {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }
    printf("%d ", traverse->data);

    
}

int main(){

    push(10);
    push(20);
    push(30);
    push(40);
    pop();
    push(50);

    printf("Topmost Element : %d \n", peek());
    
    printf("Stack Elements : ");    
    display();

}