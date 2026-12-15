// implementation of queue using an array

#include<stdio.h>
#define max 7 //maximun capacity of the queue

//initialize
int queue[7], front, rear;

void insertion(void);
void deletion(void);
void display(void);

//main function
int main()
{
    printf("\n\tQUEUE IMPLEMENTATION USING AN ARRAY")
    printf("\n\t 1.ENQUEUE\n\t 2.DEQUEUE\n\t 3.DISPLAY\n\t 4.EXIT");
    do
    {
    printf("\n Enter the Choice:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
            {
            insertion();
            break;
            }
        case 2:
            {
            deletion();
            break;
            }
        case 3:
            {
            display();
            break;
            }
        case 4:
            {
            printf("\n\t EXIT POINT ");
            break;
            }
        default:
            {
            printf ("\n\t Please Enter a Valid Choice(1/2/3/4)");
            }
        
    }
    }
    while(choice!=4);

    return 0;
}

//enqueue
void insertion()
{
    if(rear==max)
        printf("\n Queue is Full");
    else
    {
        printf("\n Enter no %d:",rear++);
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
