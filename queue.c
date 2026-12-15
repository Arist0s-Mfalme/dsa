// implementation of queue using an array

#include<stdio.h>

//initialize
int queue[7], front, rear, j, x;
void insertion(void);
void deletion(void);
void display(void);
int main()
{

    return 0;
}

//enqueue
void insertion()
{
    if(rear==max)
        printf("\n Queue is Full");
    else
    {
        printf("\n Enter no %d:",j++);
        scanf("%d",&queue[rear++]);
    }
}


//dequeue
void deletion()
{
    if(front==rear)
    {
        printf("\n Queue is empty");
    }
    else
    {
        printf("\n Deleted Element is %d",queue[front++]);
        x++;
    } 
}


 //display
 void deletion()
{
    if(front==rear)
    {
        printf("\n Queue is empty");
    }
    else
    {
        for(i=front; i<rear; i++)
    {
        printf("%d",queue[i]);
        printf("\n");
    }
    }
}
