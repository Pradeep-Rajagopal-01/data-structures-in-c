#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root = NULL; // I'm initializing root to NULL beause the tree is empty.

struct node *getnode(int value)
{

    struct node *newnode = malloc(sizeof(struct node));
    if (newnode == NULL) // sometimes malloc() will return 'NULL' if it fails to allot memory, so to handle that I'm using this 'if' condition.
    {
        return NULL; //I'm returning NULL to indiate node creation has failed.
    }
    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

void insert(int value)
{

    struct node *newnode = getnode(value);
    if (newnode == NULL) // sometimes malloc will return 'NULL' if it fails to allot memory, so to handle that I'm using this if condition.
    {
        return ;// If memory allocation fails we cannot create a newnode.
    }
    if (root == NULL)// This if condition checks if the tree is empty if yes it the newly crreated niode becomes the root node.
    {
        root = newnode;
        return;
    }

    struct node *temp = root; // I created temp(pointer) to to traverse the tree, as we cannot move the root node.
    while (1) // this is an infinite loop and i'll exit it using break  after insertion is completed.
    {
        if (newnode->data < temp->data)
        {
            if (temp->left == NULL)
            {
                temp->left = newnode;
                break;
            }
            temp = temp->left;
        }
        else if (newnode->data > temp->data)
        {
            if (temp->right == NULL)
            {   
                temp->right = newnode;
                break;
            }
            temp = temp->right;
        }else if (temp->data == newnode->data ) // I'm checking for duplicate values, as a binary search tree can contain only  unique values.
        { 
            free(newnode); // We called getnode() which created a newnode, as we are not inserting it to the tree as its a duplicate value,
                           // I'm deleting it to prevent memory leak.
            break;// A simple else statement would work here but i'm using an else-if to explicitly explain the duplicate value condition.
        }
        
    }
}


int main(){

    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);

}