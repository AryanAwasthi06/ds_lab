#include <stdio.h>
#define MAX 5

char names[MAX][20];
int priorities[MAX];
int Count = 0;

void addPatient(char name[], int priority) {
    if (Count == MAX) {
        printf("Queue is full\n");
        return;
    }

    int i = 0;
    while (name[i] != '\0' && i < 19) {
        names[Count][i] = name[i];
        i++;
    }
    names[Count][i] = '\0';

    priorities[Count] = priority;
    Count++;

    printf("Added: %s\n", name);
}

void treatPatient() {
    if (Count == 0) {
        printf("No patients waiting.\n");
        return;
    }

    int greater = 0;

    for (int i = 1; i < Count; i++) {
        if (priorities[i] < priorities[greater]) {
            greater = i;
        }
    }

    printf("Treating: %s\n", names[greater]);

    for (int i = greater; i < Count - 1; i++) {
        priorities[i] = priorities[i + 1];

        int j = 0;
        while (names[i + 1][j] != '\0') {
            names[i][j] = names[i + 1][j];
            j++;
        }
        names[i][j] = '\0';
    }

    Count--;
}

int main() {
    addPatient("RAJU", 2);
    addPatient("SHYAAM", 3);
    addPatient("BABURAO", 1);

    printf("\nTreating Patients \n");

    treatPatient();
    treatPatient();
    treatPatient();

    return 0;
}
