#include<stdio.h>
int main ()
{
    int size,marks[100];


    printf("Enter the number of students :");
    scanf("%d", &size);

    printf("Enter the marks of students :\n");

    for(int i=0; i<size; i++)
    {
        scanf("%d", &marks[i]);
    }

    int maxpos=0,minpos=0;

    for(int i=1; i<size; i++)
    {
    
        if(marks[i]>marks[maxpos])
        {
            maxpos=i;
        }
        if(marks[i]<marks[minpos])
        {
            minpos=i;
        }
      
    }
    printf("The highest marks is %d at position %d ", marks[maxpos], maxpos+1 );
    printf("The lowest marks is %d at position %d", marks[minpos],minpos+1 );
    
    return 0;
}