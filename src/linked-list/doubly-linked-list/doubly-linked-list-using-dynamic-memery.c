#include<stdio.h>
#include<stdlib.h>

struct node{

    int data;
    struct node *next;
    struct node *prev;
};

struct node *head =NULL;
struct node *tail =NULL;


void insertbeginning(int value){

    struct node *newnode = malloc(sizeof(struct node));
    if(newnode == NULL){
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

    newnode->next=head;
    newnode->prev = NULL;
    head->prev = newnode;
    head = newnode;
    
}

void insertend(int value){

    
    if (head == NULL)
    {
        insertbeginning(value);
        return;
    }

    struct node *newnode = malloc(sizeof(struct node));
    if(newnode == NULL){
        return;
    }

    newnode->data = value;
    tail->next = newnode;
    newnode->next = NULL;
    newnode->prev = tail;
    tail= newnode;
}
// void insertinbetween(int position,int value){

//     if (position == 1)
//     {
//        insertbeginning(value);
//        return;
//     }else if (position == count())
//     {
//         insertend(value);
//         return;
//     }else if (position <=0 || position > count())
//     {
//         printf("Invalid Position");
//         return;
//     }
    

//     struct node *newnode = malloc(sizeof(struct node));
//     if(newnode == NULL){
//         return;
//     }

//     struct node *temp = head;

//     for (int i = 1; i < position-1; i++)
//     {
//        temp = temp->next;
//     }

//     newnode->next = temp->next;
//     newnode->prev = temp;
//     temp->next=newnode;
//     newnode->next->prev = newnode;
    
// }





void display()
{
    struct node *traverse = head;

    while (traverse != NULL)
    {
        printf("%d ", traverse->data);
        traverse = traverse->next;
    }
}

int count(){

    int count = 0;
    struct node *temp = head;
    while (temp !=NULL)
    {
        count++;
        temp=temp->next;
    }

    return count;
    
}
int main(){

    insertbeginning(10);
        insertbeginning(20);
    insertbeginning(30);

    insertinbetween(2,50);
    insertend(40);

    int total = count();
    display();

}


