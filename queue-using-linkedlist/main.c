#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *link;
};
struct node *front = NULL;
struct node *rear = NULL;

void enqueue(int value){
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = value;
    temp->link = NULL;

    if(front == NULL){
        front = rear = temp;
    }
    else{
        rear->link = temp;
        rear = temp;
    }
    printf("%d is Enqueued Successfully \n",value);
}

void dequeue(){
    if(front == NULL){
        printf("Queue is Empty\n");
    }
    else{
        struct node *ptr = front;
        front = front->link;
        ptr->link = NULL;
        free(ptr);
        if(front == NULL)
            rear = NULL;
        printf("Dequeued successfully \n");
    }
}

void peek(){
    if(front == NULL)
        printf("Queue is Empty\n");
    else{
        printf("peek element is : %d \n",front->data);
    }
}

void display(){
    if(front == NULL)
        printf("Queue is Empty\n");
    else{
        struct node *p = front;
        while(p!=NULL){
            printf("%d ",p->data);
            p=p->link;
        }
        printf("\n");
    }


}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    peek();
    display();
    dequeue();
    display();
    dequeue();
    display();
    dequeue();
    display();
    dequeue();
    display();
    dequeue();
    display();
    dequeue();
    enqueue(40);
    enqueue(50);
    enqueue(60);
    enqueue(70);
    enqueue(80);peek();
    display();
    return 0;
}
