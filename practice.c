#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};
int top = -1;

// struct node *front = NULL;
// struct node *rear = NULL;

int isempty()
{
    return top = -1;
}

void push(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    struct node *next;

    newnode->data = value;
    newnode->next = top;

    top = newnode;
    printf("\n %d", value);
}

void pop()
{
    // struct node *temp = top;
    if(isempty())
    {
        printf("\n emptyyyyyy");
    }
    else 
    {
        struct node *temp = top;
        printf("\n%d", temp->data);
        top = top->next;
        free(temp);
    }
}
  
void display()
{
    if(isempty())
    {
        printf("\n empty");
    }

    else
    {
        struct node *temp = top;
        while( temp != 0)
        {
            printf("\n %d", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}