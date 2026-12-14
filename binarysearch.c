#include<stdio.h>
int main ()
{
    int n,a[100];

    printf("Enter the size of array :");
    scanf("%d", &n);

    printf("Enter the elements of array in sorted order :\n");
    for (int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int key,left,right;
    int mid,found=0;
    int i;

    printf("Enter the element to be found in an array :");
    scanf("%d", &key);
    left=0;
    right=n-1;
  

    while(left<=right)
    {
        mid=(left+right)/2;

      
        if(a[mid]==key)
        {
            found=1;
            break;
        }

        else if (a[mid]<key)
            left=mid+1;

        else 
            right=mid-1;

        

    }
    if (found==1)
    {
        printf("Element found\n");
        printf("The position of Element is %d", mid+1);

    }

    else
    {
        printf("Element not found ");
    }
    return 0;
}