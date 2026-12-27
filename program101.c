#include<stdio.h>
#include<stdlib.h>

void displayfactors(int iNo)
{
      int icnt=0;
      printf("factors of %d are:\n",iNo);
   
    for(icnt=1; icnt<iNo/2; icnt++)
    {
       if((iNo % icnt)==0);
       {
        printf("%d\n",icnt);
       }
    }

     
}

int main()
{
    int ivalue=0;
    
    printf("Enter number:\n");
    scanf("%d",&ivalue);
    displayfactors(ivalue);

    
    









    return EXIT_SUCCESS;
}
//timecomplexcityO(N/2)