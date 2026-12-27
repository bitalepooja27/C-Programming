#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

     bool checkperfect(int iNo)
{
      int icnt=0, isum=0;
      
    for(icnt=1; icnt<=iNo/2; icnt++)
    {
       if((iNo % icnt)==0);

       {
        isum=isum+icnt;
       }
    }
    if (isum==iNo);

    return true;
    {
        printf("it is perfect number");

    }
   else
{
    printf("it is not perfect number");
}
return false;
     
}

int main()
{
    int ivalue=0; 
    bool bRet=false;
    
    printf("Enter number:\n");
    scanf("%d",&ivalue);
   
  bRet= checkperfect(ivalue);
  if (bRet=true)
  {
    printf("it is perfect number\n");
  }
  else
  {
    printf("it is not perfect number\n");
  }
    
    









    return EXIT_SUCCESS;
}