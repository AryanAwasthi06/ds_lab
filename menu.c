#include <stdio.h>
#include<stdlib.h>
#define max 5
int stack[max];
int top=-1;

void PUSH()
{
    int value;
    if(top==max-1){
        printf("The stack is full\n");
    }
    else{
        printf("enter the value\n");
        scanf("%d",&value);
        top=top+1;
        stack[top]=value;
    }
}

void POP()
{
    int value;
    if(top==-1){
        printf("stack is empty\n");
    }
    else{
        value=stack[top];
        top=top-1;
        printf("the popped element is %d\n",value);
    }
}

void DISPLAY()
{

    int i;
    if(top==-1){
        printf("stack is empty\n");
    }
    else{
        printf("elements of the stack are:\n");
        for(i=top;i>=0;i--){
            printf("%d\n",stack[i]);
        }
    }
}

void main()
{
    int choice;
    while(1){
        printf("1.PUSH   2.POP   3.DISPLAY   4.EXIT  \n");
        printf("enter your choice\n");
        scanf("%d",&choice);
        switch(choice){
        case 1:
            PUSH();
            break;
        case 2:
            POP();
            break;
        case 3:
            DISPLAY();
            break;
        case 4:
            printf("program terminated\n");
            exit(0);
        default:
            printf("invalid choice\n");
            }
    }
}

