#include<stdio.h>
#include<ctype.h>
#define max 50
char stack[max];
int top=-1;

void push(char a){
stack[++top]=a;
}

char pop(){
return stack[top--];
}

int priority(char x){
if(x=='+'||x=='-')
    return 1;
else if (x=='*'||x=='/')
    return 2;
else if(x=='^')
    return 3;
return 0;
}

int main(){
char infix[max];
char postfix[max];
int i,j;
char symbol;
j=0;
printf("enter the infix expression:");
scanf("%s",infix);

for (i=0;infix[i]!='\0';i++){
    symbol=infix[i];
    if (isalnum(symbol)){
        postfix[j++]=symbol;}

    else if (symbol=='('){
        push(symbol);
    }
    else if(symbol==')'){
        while(stack[top]!='('){
                postfix[j++]=pop();
              }
              pop();

    }
    else{
        while(top!=-1 && stack[top]!='(' && priority(stack[top]>=priority(symbol)))
                                       {
                                           postfix[j++]=pop();
                                       }
                                       push(symbol);
    }
}

while(top!=-1){

    postfix[j++]=pop();}
postfix[j]='\0';
printf("postfix expression is:%s",postfix);
}


