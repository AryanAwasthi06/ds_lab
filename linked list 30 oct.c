#include <stdio.h>
#include <stdlib.h>

struct node{
    int info;
    struct node *next;
};

struct node *beg()
{
    struct node *start=NULL, *p;
    int item;
    printf("enter the element(-999 to stop)\n");
    scanf("%d",&item);
    while(item!=-999)
    {
        p=(struct node *)malloc(sizeof(struct node));
        p->info=item;
        if(start==NULL){
            p->next=NULL;
            start=p;
        }
        else{
            p->next=start;
            start=p;
        }
        scanf("%d",&item);
    }
    return start;
}

struct node *end()
{
    struct node *start=NULL, *p, *last;
    int item;
    printf("enter the element(-999 to stop)\n");
    scanf("%d",&item);
    while(item!=-999)
    {
        p=(struct node *)malloc(sizeof(struct node));
        p->info=item;
        if(start==NULL){
            p->next=NULL;
            start=p;
            last=p;
        }
        else{
            p->next=NULL;
            last->next=p;
            last=p;
        }
        scanf("%d",&item);
    }
    return start;
}

void display(struct node *start)
{
    struct node *temp;
    if(start==NULL){
        printf("The list is empty\n");
    }
    else{
        temp=start;
        while(temp!=NULL){
            printf("%d ",temp->info);
            temp=temp->next;
        }

    }
}

void main(){
    int choice;
    struct node *start=NULL;
    printf("1.INSERT AT BEGGINNING    2.INSERT AT END   3.DISPLAY  4.EXIT \n");
    while(1){
        printf("enter choice:");
        scanf("%d",&choice);

        switch(choice){
        case 1:
            start=beg();
            break;
        case 2:
            start=end();
            break;
        case 3:
            display(start);
            printf("\n");
            break;
        case 4:
            printf("Program terminated\n");
            exit(0);
        default:
            printf("invalid choice \n");

        }
    }

}
