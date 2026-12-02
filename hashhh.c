#include <stdio.h>                       
#include <stdlib.h>
#define SIZE 10
struct Node
{
    int data;
    struct Node *next;
};

struct Node *hashTable[SIZE] = {NULL};
// HASH FUNCTION
int hashFunction(int key)
{
    int index = ((key % SIZE) + SIZE) % SIZE;

    if(key == 7)
    {
        index = 4;
    }
    else if(key == 2)
    {
        index = 6;
    }
    else if(key == 9)
    {
        index = 1;
    }
    else if(key == 4)
    {
        index = 7;
    }
    else if(key == 6)
    {
        index = 2;
    }
    else if(key == 1)
    {
        index = 9;
    }


    else if(index == 7)
    {
        index = 4;
    }
    else if(index == 2 )
    {
        index = 6;
    }
    else if(index == 9)
    {
        index = 1;
    }
    
    else if(index == 4)
    {
        index = 7;
    }
    else if(index == 6 )
    {
        index = 2;
    }
    else if(index == 1)
    {
        index = 9;
    }


    return index;
}

//index


void insert(int value)
{
    int index = hashFunction(value);
   
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    newNode->data = value;
    newNode->next = hashTable[index];                        //connects to existing list
    
    hashTable[index] = newNode;                              //making newnode as first node of linkeslist
    printf("Value inserted successfully.\n");

    //to insert idx7== 17 value
    //newNode->data = 17;
    //newNode->next = NULL;
    //hashTable[7] = newNode;
}

// SEARCH
void search(int key)
{
    int index = hashFunction(key);
    struct Node *temp = hashTable[index];                    //points to initial, first node of list
    while (temp != NULL)
    {
        if (temp->data == key)
        {
            printf("Value found at index %d.\n", index);
            return;
        }
        temp = temp->next;
    }

    printf("Value not found.\n");
}

// DELETE
void deleteNode(int key)
//hashtable[2] == 32 - 22 - 12 
{
    int index = hashFunction(key);

    struct Node *temp = hashTable[index];             //points to current node
    struct Node *prev = NULL;                         // points to previous node

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            if (prev == NULL)                        //deleting the first node
                hashTable[index] = temp->next;        //points to next node
            else
                prev->next = temp->next;                // if its A B C then delete B and attachung A & C
                free(temp);
                printf("Value deleted successfully.\n");
                return;
        }
        prev = temp;                                    //if value not found 
        temp = temp->next;
    
    }
    printf("Value not found.\n");
}

// UPDATE
void update(int oldValue, int newValue)

{
    int index = hashFunction(oldValue);
    struct Node *temp = hashTable[index];
    while (temp != NULL)
    {
        if (temp->data == oldValue)
        {
            if (oldValue == newValue)         
            {
                printf("Both values are same.\n");
                return;
            }

            deleteNode(oldValue);
            insert(newValue);
            printf("Value updated successfully.\n");
            return;
        }
        temp = temp->next;
    }

    printf("Value not found. Update failed.\n");
}

// DISPLAY
void display()
{
    int i;
    struct Node *temp;

    for (i = 0; i < SIZE; i++)//loop visiting from 0 to 9
    {
        printf("Index %d: ", i);
        temp = hashTable[i];

        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}


// MAIN
int main()
{
    int choice, value, newValue;

    while (1)
    {
        printf("\n1. Insert\n");
        printf("2. Search\n");
        printf("3. Update\n");
        printf("4. Delete\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                printf("Enter value to search: ");
                scanf("%d", &value);
                search(value);
                break;

            case 3:
                printf("Enter old value: ");
                scanf("%d", &value);
                printf("Enter new value: ");
                scanf("%d", &newValue);
                update(value, newValue);
                break;

            case 4:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                deleteNode(value);
                break;

            case 5:
                display();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
