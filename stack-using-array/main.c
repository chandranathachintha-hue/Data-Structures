/*
 * main.c
 *
 *  Created on: 05-Dec-2026
 *      Author: Chandra_Chandu05
 */

#include <stdio.h>
#define size 5

int stack[size];
int top = -1;
int i;

void push(){
	if(top == size-1){
		printf("Stack is Full\n");
	}
	else{
		int pushValue;
		printf("Please Enter Your Push value : ");
		scanf("%d",&pushValue);
		top++;
		stack[top] = pushValue;
	}
}

void pop(){
	if(top==-1){
		printf("Stack is Empty\n");
	}
	else{
		printf("%d is Removed From The Stack\n",stack[top]);
		top--;
	}
}

void peak(){
	if(top==-1){
		printf("Stack is Empty\n");
	}
	else{
		printf("%d is Peak Value From The Stack\n",stack[top]);
	}
}

void display(){
	if(top==-1){
		printf("Stack is Empty\n");
	}
	else{
		for(i=top;i>=0;i--){
			printf("%d\n",stack[i]);
		}
	}
}

int main(){
	int userChoice;
	printf("Stack Implementation using Array\n");
	while(1){
		printf("Enter Your Choice :\n1)PUSH 2)POP 3)PEAK 4)DISPLAY 5)EXIT\n");
		scanf("%d",&userChoice);

		if(userChoice == 1){
			push();
		}
		else if(userChoice == 2){
			pop();
		}
		else if(userChoice == 3){
			peak();
		}
		else if(userChoice == 4){
			display();
		}
		else if(userChoice == 5){
			break;
		}
		else{
			printf("Enter a Valid Number \n");
		}

	}


	return 0;
}

