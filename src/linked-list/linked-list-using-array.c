#include<stdio.h>

#define NUMNODES 20

struct nodetype{
    int info;
    int next;
};
//Incomplete
struct nodetype node[NUMNODES];

avail=0;

void initialize(){
    for(int i=0; i<NUMNODES -1; i++){
    node[i].next = i+1;
}
node[NUMNODES -1].next = -1;
};

int getNode(){ // Returns the index of the available node..

    int p;
    if(avail == -1){
        printf("No nodes available");
        exit(1);
    }

    p = avail;
    avail = node[avail].next;

    return p;

}

int freeNode(int p){

    if (avail == -1)
    {
        printf("List is empty");
    }
    
    int temp = p-1;
    node[temp].next = p+1;
    node[p].next = NULL;
}

insertafter(int p, int x){

    if (p==-1)
    {
        printf("Void Inertion");
        return;
    }

    int q = getNode();
    
    
}







