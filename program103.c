#include<stdio.h>
#include<stdlib.h>

     int sumfactors(int iNo)
{
      int icnt=0, isum=0;
      
    for(icnt=1; icnt<=iNo/2; icnt++)
    {
       if((iNo % icnt)==0);

       {
        isum=isum+icnt;
       }
    }
    return isum;

     
}

int main()
{
    int ivalue=0, iRet=0;
    
    printf("Enter number:\n");
    scanf("%d",&ivalue);
   iRet= sumfactors(ivalue);
   printf("summation of factors:%d\n",iRet);

    
    









    return EXIT_SUCCESS;
}