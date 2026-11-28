#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void insert() {
    int item;

    if ((front == 0 && rear == MAX - 1) || (rear == (front - 1 + MAX) % MAX)) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        printf("\nEnter the integer to insert: ");
        scanf("%d", &item);


        rear = (rear + 1) % MAX;
        queue[rear] = item;
        printf("%d inserted into the queue.\n", item);
    }
}

void delete() {

    if (front == -1) {
        printf("\nQueue is Empty! Cannot delete element.\n");
    } else {
        printf("\nDeleted element: %d\n", queue[front]);

        if (front == rear) {

            front = -1;
            rear = -1;
        } else {

            front = (front + 1) % MAX;
        }
    }
}


void display() {
    if (front == -1) {
        printf("\nQueue is Empty! No elements to display.\n");
    } else {
        printf("\nQueue elements are: ");
        int i = front;
        while (1) {
            printf("%d ", queue[i]);
            if (i == rear) {
                break;
            }

            i = (i + 1) % MAX;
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
