//Stack Implementation using Linked List
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *top = NULL;

void push(int value){
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = value;
    temp->link = NULL;

    if(top == NULL){
        top = temp;
    }
    else{
        temp->link = top;
        top = temp;
    }
    printf("%d is Pushed Successfully \n",value);
}
void pop(){
    if(top == NULL){
        printf("Stack is Empty\n");
    }
    else{
        struct node *p = top;
        top = top->link;
        p->link = NULL;
        printf("%d is Removed Successfully\n",p->data);
        free(p);
    }
}
void peek(){
    if(top == NULL)
        printf("Stack is Empty\n");
    else{
        printf("Peek Element : %d \n",top->data);
    }
}
void display(){
    if(top == NULL)
        printf("Stack is Empty\n");
    else{
        struct node *p = top;
        printf("stack Elements : \n");
        while(p!=NULL){
            printf("%d \n",p->data);
            p = p->link;
        }
    }

}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    display();
    pop();
    display();
    peek();
    return 0;
}
