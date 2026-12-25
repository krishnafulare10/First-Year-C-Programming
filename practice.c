#include<stdio.h>
int main ()
{
    int n,a[100];
    int insert,delete,pos;

    printf("Number of students :\n");
    scanf ("%d", &n);

    for (int i=0; i<n; i++)
    {
        printf("Enter the roll number of student %d :", i+1);
        scanf("%d", &a[i]);
    }
    int choice;
   

    do
    {
        printf("1. Insert a roll number\n");
        printf("2. Delete a roll number\n");
        printf("3. Updated array\n");
        printf("4. Exit\n");

        printf("Enter the choice :\n");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("roll Number to insert and its position\n");
                scanf("%d %d", &insert, &pos);

                if (pos<1 || pos>n+1)
                {
                    printf("Invalid Position");
                }

                else
                {
                    for (int i=n; i>=pos; i--)
                    {
                        a[i]=a[i-1];
                    }
                    a[pos-1]=insert;
                    n++;
                }
                break;

            case 2:
                printf("Roll number position :\n");
                scanf("%d", &pos);
                
                if(pos<1 || pos>n)
                {
                    printf("Invalid Postion");
                }

                else
                {
                    for (int i=pos-1; i<n-1; i++)
                    {
                        a[i]=a[i+1];
                    }
                    n--;
                }
                break;
            
            case 3:
                printf("The updated roll Numbers are :\n");
                for (int i=0; i<n; i++)
                {
                    printf("%d\n",a[i] );
                }
                break;
            
            case 4:
                printf ("Exit");
                break;

            default :
                printf("Invalid choice");
                break;

        }
        
    } while (choice!=4);
    
    return 0;

}