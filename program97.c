#include<stdio.h>
#include<stdlib.h>

 unsigned long long factorial(int iNo)
{
     long  icnt=0;
      unsigned long long ifact=0;
      
   
    for(icnt=1,ifact=1;icnt<=iNo;icnt++)
    {
       ifact=ifact*icnt;
    }

    return ifact;

     
}

int main()
{
    int ivalue=0, 
    unsigned long long iRet=0;
    
    printf("Enter number:\n");
    scanf("%ld",&ivalue);
   iRet= factorial(ivalue);
   printf("factorial is :%d\n",iRet);

    
    









    return EXIT_SUCCESS;
}