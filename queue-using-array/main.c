//queue implementation using array
#include <stdio.h>
#include <stdlib.h>
#define size 10

int queue[size];
int front = -1;
int rear  = -1;

void enqueue(){

    if(rear == size-1){
        printf("Queue is Full \n");
    }
    else{
        int value;
        printf("Enter Value : ");
        scanf("%d",&value);
        if(front == -1)
            front = 0;
        rear++;
        queue[rear] = value;
        printf("%d is Enqueued Successfully \n");
    }
}
void dequeue(){
    if(rear == -1 || rear < front){
        printf("Queue if Empty \n");
    }
    else{
        front++;
        printf("Data is dequeued successfully \n");
    }
}
void peek(){
    if(rear == -1 || rear < front){
        printf("Queue is Empty\n");
    }
    else{
        printf("peek Element: %d\n",queue[front]);
    }
}
void display(){
    if(rear == -1 || rear < front){
        printf("Queue is Empty\n");
    }
    else{
        int i;
        for(i=front;i<=rear;i++){
            printf("%d ",queue[i]);
        }
        printf("\n");
    }

}

int main()
{
        printf("Queue Implentation \n");
    while(1){
        int option;
        printf("Enter Your Option : \n1)Enqueue \n2)Dequeue\n3)Peek \n4)Display \n5)Exit\n");
        scanf("%d",&option);

        if(option == 1){
            enqueue();
        }
        else if(option == 2){
            dequeue();
        }
        else if(option == 3){
            peek();
        }
        else if(option == 4){
            display();
        }
        else if(option == 5){
            break;
        }
        else{
            printf("Enter A valid Number \n");
        }


    }
    return 0;
}
