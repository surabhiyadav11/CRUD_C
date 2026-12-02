#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node *next;
};

struct node *front = 0;
struct node *rear = 0;

int isempty()
{
    return front == 0;
}

void enqueue(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->data=value;
    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
        rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

void dequeue ()
{
    struct node *temp;
    temp = front;

    if(isempty())
    {
        printf("\n its empty");
    }
    else 
    {
        printf("\n%d", front->data);
        front = front->next;
        free(temp);
    }
}

void display ()
{
    struct node *temp;
    temp=front;

    while( temp != 0)
    {
        printf("\n%d", temp->data);
         temp = temp->next;
    }
    printf("\n");
}

int main ()
{
    // struct node
    int choice, value;
    char extra;

    while(1)
    {
        printf("\n1. enqueue");
        printf("\n2. dequeue");
        printf("\n3. display");
        printf("\n4. exit");
        printf("\n enter your number");

        if(scanf("%d%c", &choice, &extra) != 2 || extra != '\n')
        {
            printf("\n invalid");
            while(getchar() != '\n')
            continue;
        }

        if(choice < 1 || choice > 4)
        {
            printf("\n invalid");
            continue;
        }

        switch(choice)
        {
            case 1 :
                     printf("\n enter ypur number");
                     if(scanf("%d%c", &value, &extra) != 2 || extra != '\n')
                        {
                             printf("\n invalid");
                              while(getchar() != '\n')
                              continue;
                        }
                        enqueue(value);
                        break;
            
            case 2 :
                        dequeue();
                        break;

            case 3 : 
                        display();
                        break;
                        
            case 4 : 
                        printf("\n EXIT");
                        return 0;
        }

    }
}