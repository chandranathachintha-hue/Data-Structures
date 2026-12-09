#include <stdio.h>
#include <stdlib.h>
#define size 10

int arr[size];
int front = -1;
int rear  = -1;

void enqueue(){
    int value;
    printf("Enter the Value : ");
    scanf("%d",&value);

    if(rear == -1){
        front = rear = 0;
        arr[rear] = value;
    }
    else if(rear==9){
        printf("Queue is Full \n");
    }
    else{
        rear++;
        arr[rear] = value;

    }
}
void dequeue(){
    if(rear == -1 || rear<front){
        printf("Queue if Empty \n");
    }
    else{
        front++;
    }
}
void peek(){
    if(rear== -1){
        printf("Queue is Empty\n");
    }
    else{
        printf("%d is peek value\n",arr[front]);
    }
}
void display(){
    if(rear== -1){
        printf("Queue is Empty\n");
    }
    else{
        int i;
        for(i=front;i<=rear;i++){
            printf("%d ",arr[i]);
        }
        printf("\n");
    }

}

int main()
{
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
