#include<stdio.h>
#include<stdlib.h>

typedef unsigned long long ULONG;

 ULONG factorial(int iNo)
{
     int  icnt=0; 
      ULONG ifact=0;
      
   
    for(icnt=1,ifact=1;icnt<=iNo;icnt++)
    {
       ifact=ifact*icnt;
    }

    return ifact;

     
}

int main()
{
    int ivalue=0, 
    ULONG iRet=0;
    
    printf("Enter number:\n");
    scanf("%ld",&ivalue);
   iRet = factorial(ivalue);
   printf("factorial is :%d\n",iRet);

    
    









    return EXIT_SUCCESS;
}