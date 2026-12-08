
#include <stdio.h>
#define SIZE 10

int hash[SIZE];

void insert(int key)
{
    int i, index = key % SIZE;

    for (i = 0; i < SIZE; i++)
    {
        int pos = (index + i) % SIZE;

        if (hash[pos] == -1)
        {
            hash[pos] = key;
            printf("\nElement inserted");
            return;
        }
    }

    printf("\nHash table is full");
}

void search(int key)
{
    int i, index = key % SIZE;

    for (i = 0; i < SIZE; i++)
    {
        int pos = (index + i) % SIZE;

        if (hash[pos] == -1)
            break;

        if (hash[pos] == key)
        {
            printf("\nElement found at index %d", pos);
            return;
        }
    }

    printf("\nElement not found");
}

void delete(int key)
{
    int i, index = key % SIZE;

    for (i = 0; i < SIZE; i++)
    {
        int pos = (index + i) % SIZE;

        if (hash[pos] == -1)
            break;

        if (hash[pos] == key)
        {
            hash[pos] = -2;
            printf("\nElement deleted");
            return;
        }
    }

    printf("\nElement not found");
}

void display()
{
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        if (hash[i] == -1 || hash[i] == -2)
            printf("%d : Empty\n", i);
        else
            printf("%d : %d\n", i, hash[i]);
    }
}

int main()
{
    int i, ch, key;

    for (i = 0; i < SIZE; i++)
        hash[i] = -1;

    while (1)
    {
        printf("\n1.Insert\n2.Delete\n3.Search\n4.Display\n5.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter key: ");
                scanf("%d", &key);
                insert(key);
                break;

            case 2:
                printf("Enter key: ");
                scanf("%d", &key);
                delete(key);
                break;

            case 3:
                printf("Enter key: ");
                scanf("%d", &key);
                search(key);
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("\nInvalid choice");
        }
    }
}
