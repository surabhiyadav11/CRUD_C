
#include <stdio.h>

#define MAX 100

int a[MAX], n = 0;

// INSERT
void insert()
{
    int value;

    if(n == MAX)
    {
        printf("Array is full\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    a[n] = value;
    n++;

    printf("Inserted successfully\n");
}

// DISPLAY
void display()
{
    int i;

    if(n == 0)
    {
        printf("Array is empty\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n");
}

// UPDATE
void update()
{
    int pos, value;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid position\n");
        return;
    }

    printf("Enter new value: ");
    scanf("%d", &value);

    a[pos - 1] = value;

    printf("Updated successfully\n");
}

// DELETE
void delete()
{
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid position\n");
        return;
    }

    for(i = pos - 1; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    n--;

    printf("Deleted successfully\n");
}

// LINEAR SEARCH
void linearSearch()
{
    int key, i, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Element not found\n");
    }
}

// BINARY SEARCH
void binarySearch()
{
    int key, low = 0, high = n - 1;
    int mid, found = 0, i;

    // Check whether array is sorted
    for(i = 0; i < n - 1; i++)
    {
        if(a[i] > a[i + 1])
        {
            printf("Array must be sorted first\n");
            return;
        }
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element found at position %d\n", mid + 1);
            found = 1;
            break;
        }
        else if(key > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Element not found\n");
    }
}

// BUBBLE SORT (FOR BINARY SEARCH)
void sortArray()
{
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Array sorted successfully\n");
}

// MAIN
int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Insert");
        printf("\n2. Display");
        printf("\n3. Update");
        printf("\n4. Delete");
        printf("\n5. Linear Search");
        printf("\n6. Binary Search");
        printf("\n7. Sort");
        printf("\n8. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insert();
                break;

            case 2:
                display();
                break;

            case 3:
                update();
                break;

            case 4:
                delete();
                break;

            case 5:
                linearSearch();
                break;

            case 6:
                binarySearch();
                break;

            case 7:
                sortArray();
                break;

            case 8:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
