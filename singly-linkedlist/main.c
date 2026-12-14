#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *link;
};



void insert_end(struct node **head, int value){
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->link = NULL;

    struct node *ptr = *head;

    if(ptr == NULL){
        *head = newNode;
    }
    else{
        while(ptr->link != NULL){
            ptr = ptr->link;
        }
        ptr->link = newNode;
    }
    printf("%d Inserted at End\n",value);

}

void insert_begin(struct node **head , int value){

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->link = NULL;

    if(*head == NULL){
        *head = newNode;
    }
    else{
        newNode->link = *head;
        *head = newNode;
    }
    printf("%d Inserted at Beginning\n",value);
}

void insert_by_position(struct node **head, int value, int position)
{
    struct node *ptr = *head;
    int count = 1;

    if (position > 1) {
        while (ptr != NULL && count < position - 1) {
            ptr = ptr->link;
            count++;
        }
    }
    if (position < 1 || (position > 1 && ptr == NULL)) {
        printf("Invalid Position\n");
        return;
    }

    struct node *newNode = malloc(sizeof *newNode);

    newNode->data = value;

    if (position == 1) {
        newNode->link = *head;
        *head = newNode;
    } else {
        newNode->link = ptr->link;
        ptr->link = newNode;
    }

    printf("%d Inserted at %d Position\n", value, position);
}

void delete_by_value(struct node **head, int value){

    struct node *ptr = *head;
    struct node *prev = NULL;
    while(ptr != NULL){

        if(ptr->data == value){
            break;
        }
        prev = ptr;
        ptr = ptr->link;
    }
    if(ptr == NULL){
        printf("Value is not Present\n");
    }
    else if(prev == NULL){
        *head = ptr->link;
        printf("%d is deleted\n",value);
    }
    else{
        prev->link = ptr->link;
        printf("%d is deleted\n",value);
    }
       ptr->link = NULL;
        free(ptr);

}

void searchElement(struct node **head,int value){

    struct node *p = *head;
    int status = 0;

    while(p != NULL){
        if(p->data == value){
            status = 1;
            break;
        }
        p = p->link;
    }
    if(status){
        printf("%d is Found \n",value);
    }
    else{
        printf("%d is Not Found \n",value);
    }

}


void display(struct node **head){
    struct node *ptr = *head;
    printf("Elements : ");
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
    printf("\n");
}

int main()
{
    struct node *head = NULL;

    insert_end(&head,10);
    insert_begin(&head,5);
    display(&head);
    insert_end(&head,20);
    insert_end(&head,30);
    insert_begin(&head,1);
    insert_end(&head,40);
    insert_end(&head,50);
    display(&head);
    insert_by_position(&head,8,3);
    display(&head);
    insert_by_position(&head,0,1);
    display(&head);
    delete_by_value(&head,20);
    display(&head);
    searchElement(&head,25);
    searchElement(&head,40);
    return 0;
}
