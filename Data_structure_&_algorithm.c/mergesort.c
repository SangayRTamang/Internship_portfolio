#include<stdio.h>
void merge(int arr[],int p,int q,int r)
{
    int n1=q-p+1;
    int n2=r-q;

    int l[n1], m[n2];
    
    for(int i=0;i<n1;i++)
    l[i]=arr[p+i];
    for(int j=0;j<n2;j++)
    m[j]=arr[q+1+j];

    int i,j,k;
    i=0;
    j=0;
    k=p;

    while(i<n1&&j<n2)
    {
        if(l[i]<=m[j])
        {
            arr[k]=l[i];
            i++;
        }
        else{
            arr[k]=m[j];
            j++;
        }
    }

    while(i<n1)
    {
        arr[k]=l[i];
        i++;
        k++;
    }
}

void mergesort(int arr[],int l,int r)
{
    int m;
    if(l<r)
    {
         m=l+(r-1)/2;
         mergesort(arr,l,m);
         mergesort(arr,m+1,r);
         merge(arr,l,m,r);
    }
    printf("\ninside mergesort");
    
}

void main()
{
    int arr[]={6,5,12,10,9,1};
    printf("\nInside main");
    mergesort(arr,0,5);   
    printf("the sorted array is");
    for(int i=0;i<6;i++)
    printf("%d",arr[i]);
}