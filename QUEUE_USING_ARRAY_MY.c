#include<stdio.h>
#include<stdlib.h>

#define SIZE 10
int queue[SIZE];
int rear = -1;
int front = -1;

int isfull()
{
    return rear == SIZE-1;
}

int isempty()
{
    return  front == -1 ||front > rear;
}

void enqueue(int value)
{
    if (isfull())
    {
        printf("\n queue is full new element can not be inserted ");
    }
    else 
    {
        if(front == -1)
        front = 0;

        rear++;
        queue[rear] = value;
        printf("\n value inserted in queue");
    }
}

void dequeue()
{
    if(isempty())
    {
        printf("\n queue is empty nothing to dequeue");
    }
    else 
    {
        
        printf("\ndeleted from queue", queue[front]);
        front++;
    }
}

void display()
{
    if(isempty())
    {
        printf("\n nothing to display in queue");
    }
    else 
    {
        for(int i = front; i<=rear; i++)
        {
            printf("\n%d", queue[i]);
        }
        printf("\n");
    }
    printf("\n");
}

int main ()
{
    int choice, value;
    char extra;

    while(1)
    {
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. exit");

        printf("\n enter choice");
        if(scanf("%d%c", &choice, &extra) != 2 || extra != '\n')
        {
            printf("\nINVALID INPUT");
            while(getchar() != '\n');
            continue;
        }

        if(choice < 1|| choice > 4)
        {
            printf("INVALID INPUT");
            continue;
        }

        switch(choice)
        {
            case 1 : 
                    printf("\nenter the value in queue");
                    if(scanf("%d%c", &value, &extra) != 2 || extra != '\n')
                    {
                        printf("\nINVALID INPUT");
                        while(getchar() != '\n');
                        continue;
                    }
                    else {
                    enqueue(value);
                    break;}
            case 2 : dequeue();
                    break;
            case 3 : display();
                    break;
            case 4 : printf("\n EXISTING THE PROGRAM");
                    return 0;
        }


    }
}