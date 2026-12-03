#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define Size 5

struct stack
{
        int arr[Size];
        int top;
};
typedef struct stack st;

void create_empty_stack(st *s)
{
    s->top=-1;
    //printf("Emptystack Created\n");
}

bool IsFull(st *s)
{
    if(s->top<Size-1)
    {
        //printf("The stack has space.");
        // return 0
    }
    else
    {
        //printf("\nThe stack is full.");
        return 1;
        
    }
}

void push(st *s,int newitem)
{
    if(IsFull(s))
        printf("\nThe stsck is full.");

    else{
        //printf("\nThe stack has space.");
        s->arr[++s->top]=newitem;
    }
}
void printstack(st *s)
{
    printf("\nThe element in the stack are:");
    for (int i=0;i<=s->top;++i)
    {
        printf("\t%d",s->arr[i]);
    }
}
bool IsEmpty(st *s)
{
    if(s->top==-1)
        return 1;
    else{
        return 0;
    }
}
void pop(st *s)
{
    if(IsEmpty(s))
        printf("\nThe tack is empty,cannot pop.");

        else
        {
            printf("\nThe element popped is:%d",s->arr[s->top]);    
            s->top--;
        }

}
void peek(st *s)
{
    printf("\nThe top element is:%d",s->arr[s->top]);
}

int main()
{
    st *s=(st*)malloc(sizeof(st));
    create_empty_stack(s);
    push(s,3);
    printstack(s);
    push(s,6);
    printstack(s);
    push(s,9);
    printstack(s);
    push(s,10);
    printstack(s);
    peek(s);
    push(s,5);
    printstack(s);
    push(s,4);
    printstack(s);
    pop(s);
    printstack(s);
    // pop(s);
    // printstack(s);
    // pop(s);
    // printstack(s);
    // pop(s);
    

    return 0;
       
}