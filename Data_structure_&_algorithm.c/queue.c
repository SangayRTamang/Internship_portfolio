#include<stdio.h>
#include<stdlib.h>

#define Size 3

int arr[Size];
int Front=-1;
int Rear=-1;

void enqueue(int arr[],int x)
{   //check whether the queue is full or not.
    if(Rear==Size-1)
    {
        printf("\nThe queue is full!!!\n");
    }
    else
    {
        if(Front==-1&&Rear==-1)
            Front=0;
        Rear++;
        arr[Rear]=x;
        printf("%d has been enqueued.\n", x);
    }
}

void printqueue(int arr[])
{
    printf("The elements in the Queue are:");
    for(int i=Front;i<=Rear;i++)
        printf("\t%d",arr[i]);

}

void dequeue()
{
    if(Rear==-1&&Front==-1)
        printf("The queue is empty.");
    else
    {
        printf("\nThe element dequeued is:%d\n",arr[Front]);
            Front++;
        if(Front<Rear)
            {
                Front==-1;
                Rear==-1;
            }

    }
}

int main()
{
    // function call
    enqueue(arr,6);
    enqueue(arr,2);
    enqueue(arr,5);
    printqueue(arr);
    enqueue(arr,7);
    printqueue(arr);

    dequeue(arr,6);
    printqueue(arr);

    enqueue(arr,8);

    
    // dequeue(arr,6);
    // printqueue(arr);
    // dequeue(arr,2);
    // printqueue(arr);
    // dequeue(arr,5);
    // printqueue(arr);
}