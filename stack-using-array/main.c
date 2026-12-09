//Stack implementation Using Array

#include <stdio.h>
#define size 5

int stack[size];
int top = -1;

void push(){
	if(top == size-1){
		printf("Stack is Full \n");
	}
	else{
		int value;
		printf("Please Enter Value : ");
		scanf("%d",&value);
		top++;
		stack[top] = value;
		printf("%d is Pushed Successfully\n",stack[top]);
	}
}

void pop(){
	if(top == -1){
		printf("Stack is Empty\n");
	}
	else{
		printf("%d is Removed Successfully\n",stack[top]);
		top--;
	}
}

void peak(){
	if(top == -1){
		printf("Stack is Empty\n");
	}
	else{
		printf("Peak Value : %d \n",stack[top]);
	}
}

void display(){
	if(top == -1){
		printf("Stack is Empty\n");
	}
	else{
        int i;
		for(i=top;i>=0;i--){
			printf("%d\n",stack[i]);
		}
	}
}

int main(){
	printf("Stack Implementation using Array\n");
	int option;
	while(1){

		printf("Choice Option :\n1)PUSH 2)POP 3)PEAK 4)DISPLAY 5)EXIT\n");
		scanf("%d",&option);

		if(option == 1){
			push();
		}
		else if(option == 2){
			pop();
		}
		else if(option == 3){
			peak();
		}
		else if(option == 4){
			display();
		}
		else if(option == 5){
			break;
		}
		else{
			printf("Enter a Valid Number \n");
		}

	}


	return 0;
}

