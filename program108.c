#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPrime(int iNo)
{
  int icnt=0;
  int isum=0;
  for(icnt=1; icnt<=iNo/2; icnt++)
  {
    if((iNo % icnt)==0)
    {
      isum=isum+icnt;
    }

  }
  if(isum==1)
  {
    return true;
  }
  else
  {
    return false;
  }
}

int main(void)
{
  int ivalue=0;
  bool bRet=false;
  printf("Enter number:\n");
  scanf("%d",&ivalue);
  bRet=checkPrime(ivalue);
  if(bRet==true)
  {
    printf("it is prime number");
  }
  else
  {
    printf("it is not a prime number");
  }









  return EXIT_SUCCESS;
}