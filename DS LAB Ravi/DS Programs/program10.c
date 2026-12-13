#include <stdio.h>
#define MAX 100

int HT[MAX], m;

void insert(int key)
{
    int index = key % m;
    int i = 0;

    while (HT[index] != -1 && i < m)
    {
        index = (index + 1) % m;
        i++;
    }

    if (i == m)
        printf("Hash table is full\n");
    else
        HT[index] = key;
}

void display()
{
    printf("\nAddress\tEmployee Key\n");

    for (int i = 0; i < m; i++)
    {
        if (HT[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, HT[i]);
    }
}

int main()
{
    int n, key;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX)
        return 1;

    for (int i = 0; i < m; i++)
        HT[i] = -1;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    printf("Enter employee keys:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
