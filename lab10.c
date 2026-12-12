
#include <stdio.h>

#define SIZE 20

int hashTable[SIZE];
int m;

// Insert key into hash table
void insert(int key)
{
    int index, i;

    index = key % m;

    for(i = 0; i < m; i++)
    {
        if(hashTable[index] == -1)
        {
            hashTable[index] = key;
            printf("Key %d inserted at address %d\n", key, index);
            return;
        }

        // Linear probing
        index = (index + 1) % m;
    }

    printf("Hash Table is Full! Cannot insert %d\n", key);
}

// Display hash table
void display()
{
    int i;

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        printf("%d\t", i);

        if(hashTable[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", hashTable[i]);
    }
}

int main()
{
   printf("hemanth g , 1WA25CS094 , 08-12-2026\n");
   int n, key, i;

    printf("Enter size of Hash Table: ");
    scanf("%d", &m);

    if(m <= 0 || m > SIZE)
    {
        printf("Invalid Hash Table size\n");
        return 0;
    }

    // Initialize hash table
    for(i = 0; i < m; i++)
        hashTable[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        if(key < 1000 || key > 9999)
        {
            printf("Invalid key! Enter a 4-digit key.\n");
            i--;
            continue;
        }

        insert(key);
    }

    display();

    return 0;
}

