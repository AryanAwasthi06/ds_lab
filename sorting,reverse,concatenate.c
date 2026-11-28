#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *beg() {
    struct node *start = NULL, *p;
    int item;
    printf("Enter the element (-999 to stop):\n");
    scanf("%d", &item);

    while (item != -999) {
        p = (struct node *)malloc(sizeof(struct node));
        p->info = item;
        if (start == NULL) {
            p->next = NULL;
            start = p;
        } else {
            p->next = start;
            start = p;
        }
        scanf("%d", &item);
    }
    return start;
}

void displayList(struct node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->next;
    }
    printf("NULL\n");
}


void sortList(struct node* head) {
    if (head == NULL || head->next == NULL) {
        return;
    }
    int swapped = 1;
    struct node* ptr1;
    struct node* lptr = NULL;

    while (swapped) {
        swapped = 0;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->info > ptr1->next->info) {
                int temp = ptr1->info;
                ptr1->info = ptr1->next->info;
                ptr1->next->info = temp;
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    }
}

void reverseList(struct node** head) {
    struct node* prev = NULL;
    struct node* current = *head;
    struct node* next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *head = prev;
}


struct node* concatenateLists(struct node* head1, struct node* head2) {
    if (head1 == NULL) {
        return head2;
    }
    if (head2 == NULL) {
        return head1;
    }
    struct node* temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = head2;
    return head1;
}

int main() {
    int choice;
    struct node *start1 = NULL, *start2 = NULL;

    printf("--- Create List 1 ---\n");
    start1 = beg();

    while (1) {
        printf("\n1. SORT  2. REVERSE  3. CONCATENATE  4. EXIT\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                sortList(start1);
                printf("Sorted List 1: ");
                displayList(start1);
                break;
            case 2:
                reverseList(&start1);
                printf("Reversed List 1: ");
                displayList(start1);
                break;
            case 3:
                printf("--- Create List 2 to concatenate ---\n");
                start2 = beg();
                start1 = concatenateLists(start1, start2);
                printf("Concatenated list: ");
                displayList(start1);
                break;
            case 4:
                printf("Program terminated\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
