#include<stdio.h>
#include<stdlib.h>

     void checkperfect(int iNo)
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
    {
        printf("it is perfect number");

    }
   else
{
    printf("it is not perfect number");
}
     
}

int main()
{
    int ivalue=0; 
    
    printf("Enter number:\n");
    scanf("%d",&ivalue);
   
  checkperfect(ivalue);
    
    









    return EXIT_SUCCESS;
}