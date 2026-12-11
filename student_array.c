
#include<stdio.h>
int main()
{
    int n,a[100];
    printf("Enter the number of students :"); //to take input of number of students
    scanf("%d", &n);
    
    for (int i=0; i<n; i++)
    {
        printf("Enter the roll number of student %d :", i+1);
        scanf("%d", &a[i]);
    }
    printf("The registerd roll numbers are :\n"); //showcasing all inputs

    for (int i=0; i<n; i++)
    {
        printf("%d\n", a[i]);
        
    }
    int found=0,roll,pos;

    printf("Enter the roll number to be found :"); //taking input of roll number to be found
    scanf("%d", &roll);

    for (int i=0; i<n; i++) //finding roll number by binary search
    {
        
        if(a[i]==roll)
        {
            found=1;
            pos=i+1;
            break;
        }
        
    }
    if(found==1)
    {
         printf("The student is registerd!!!\n"); // declaring if roll number found
         printf("The position of registerd roll number is :%d\n", pos);
    }
    if (found==0)
    {
        printf("Student is not registerd.\n");
    }
    
   

    return 0;
    
}


