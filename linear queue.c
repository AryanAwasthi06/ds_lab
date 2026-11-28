#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;


void insert() {
    int item;

    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        printf("Enter the integer to insert: ");
        scanf("%d", &item);
        rear++;
        queue[rear] = item;
        printf("%d inserted into the queue.\n", item);
    }
}


void delete() {

    if (front == -1 || front > rear) {
        printf("Queue is Empty\n");

        front = -1;
        rear = -1;
    } else {
        printf("Deleted element: %d\n", queue[front]);
        front++;
        if (front > rear) {

            front = -1;
            rear = -1;
        }
    }
}


void display() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty");
    } else {
        printf("Queue elements are: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}


void main() {
    int choice;

    while (1) {
        printf("1.Insert  2.Delete  3.Display  4. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("program terminated\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }


}

