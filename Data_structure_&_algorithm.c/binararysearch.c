#include<stdio.h>



void printarray(int size, int arr[])
{
    for(int i=0;i<size;i++)
    printf("The array is:[%d]=%d\n",i,arr[i]);
}

int binarysearch(int low,int high,int arr[],int se)
{
    int mid,position;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(se==arr[mid])
            return mid;
        
        if(se<arr[mid])
            high=mid-1;
        
        else
            low=mid+1;
    }
    
}

int main(){

    int searchelement=0;
    int size=0;
    int arr[size];
    int position;

    printf("Enter the size of the array:");
    scanf("%d",&size);

     int i;

    for(i=0;i<size;i++)
    {
    printf("Enter the values of the array [%d]:",i);
    scanf("%d",&arr[i]);
    }
    printarray(size-1,arr);
    printf("Enter the search element:");
    scanf("%d",&searchelement);
    position=binarysearch(0,size-1,arr,searchelement);
    printf("The position is %d=%d",searchelement,position);
    
    return 0;
}


