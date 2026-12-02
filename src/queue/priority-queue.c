#include<stdio.h>


#define QUEUESIZE 10

//The Core logic is correct but might fail in few edhe cases like max value being repeated, and some text formatting.
struct priority_queue{
    int queue[QUEUESIZE];
    int *front;
    int *rear;
   
};
struct priority_queue pq;

void insert(struct priority_queue *pq_ptr, int value){
    if(pq_ptr->front == NULL){
        pq_ptr->front = &pq_ptr->queue[0];
        pq_ptr->rear = &pq_ptr->queue[0];
        *pq_ptr->front = value;
        // pq_ptr->rear++;
    }else if ((pq_ptr->rear != &pq_ptr->queue[QUEUESIZE-1]))
    {
        pq_ptr->rear++;
        *pq_ptr->rear = value;
        // pq_ptr->rear++;
    }
    else{
        printf("Queue Overflow");
    }
}


void delete(struct priority_queue *pq_ptr){

    if(pq_ptr->front == NULL){
        printf("Queue is Empty : \n");
        return;
    }

    if(pq_ptr->front == pq_ptr->rear){
        pq_ptr->front = NULL;
        pq_ptr->rear = NULL;
        return;
    }
    int *maxPtr = &pq_ptr->queue[0];
    int *temp = &pq_ptr->queue[0];
    while(temp <= pq_ptr->rear){
        if(*temp > *maxPtr){
            maxPtr = temp;
        }
        temp++;
    }


    *maxPtr = *pq_ptr->rear;
    pq_ptr->rear--;
}


void display(struct priority_queue *pq_ptr) {
    // empty check (also covers a queue that was never initialized)
    if (pq_ptr->front == NULL) {
        printf("Queue is empty\n");
        return;
    }


    printf("Queue: ");
     for (int *temp = pq_ptr->front; temp <= pq_ptr->rear; temp++) {
        printf("%d ", *temp);
    }
    printf("\n");
}
int main(){
   pq.front = NULL;
   pq.rear = NULL;


   insert(&pq,10);
    insert(&pq,20);
   insert(&pq,30);
   insert(&pq,40);
   insert(&pq,50);
   insert(&pq,60);
   insert(&pq,70);
   insert(&pq,80);
   delete(&pq);
//    insert(&pq,90);
//    insert(&pq,100);




   display(&pq);
}


