#include<stdio.h>
#include<stdlib.h>

# define SIZE 5
int stack[SIZE];
int top = -1;

int isfull()
{
    return top = SIZE-1;
}

int isempty()
{
    return top == -1;
}

void push(int value)
{
    if(isfull())
    {
        printf("\n stack is alredy fulll bro");
    }
    else 
    {
        top++;
        stack[top] = value;
        printf("\n %d value is ", value);
    }
}

void pop()
{
    if(isempty())
    {
        printf("\n nothing to pop");
    }
    else 
    {
        printf("%d", stack[top]);
        top--;
    }
}

void display()
{
    if(isempty())
    {
        printf("\n nothing to display");
    }
    else
    {
        for(int i = top; i <= SIZE; i++)
        {
            printf("\n%d", stack[i]);
        }
        printf("\n");
    }
}

int main()
{
    int choice, value;
    char extra;

    while(1)
    {
        printf("\n1. push");
        printf("\n2. pop");
        printf("\n3. display");
        printf("\n4. exit");
        printf("\n enter your choice");

        if(scanf("%d%c", &choice, &extra) != 2 || extra != '\n')
        {
            printf("\nINVALID");
            while(getchar() != '\n')
            continue;
        }
        if (choice < 1|| choice > 4)
        {
            printf("\n HHHHHHH");
            continue;
        }

        switch(choice)
        {
            case 1 : 
                           if(scanf("%d%c", &value, &extra) != 2 || extra != '\n')
                           {
                                printf("\nINVALID");
                                while(getchar() != '\n')
                                continue;
                           }
                           push(value);
                           break;
                        
            case 2 : 
                        pop();
                        break;

            case 3 :
                        printf("\n exit");
                        return  0;
        }
    }
}