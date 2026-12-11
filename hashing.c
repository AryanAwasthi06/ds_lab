#include <stdio.h>

int main()
{
    int ht[100], m, n, key, index, i;

    printf("Enter the size of hash table: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter the number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter the 4-digit key: ");
        scanf("%d", &key);

        index = key % m;

        while(ht[index] != -1)
        {
            index = (index + 1) % m;
        }

        ht[index] = key;
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        printf("%d\t", i);

        if(ht[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", ht[i]);
    }

    return 0;
}
