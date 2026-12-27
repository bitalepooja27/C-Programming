#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
      int icnt=0;
   
    for(icnt=1;icnt<=iNo;icnt++)
    {
        printf("%d\n",icnt);
    }

     
}

int main()
{
    int ivalue=0;
    
    printf("Enter number:\n");
    scanf("%d",&ivalue);
    display(ivalue);

    
    









    return EXIT_SUCCESS;
}