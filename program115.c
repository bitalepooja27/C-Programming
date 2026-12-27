#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPrime(int iNo)
{
  int icnt=0;
  bool bflag=true;
  
  for(icnt=2; icnt<=iNo/2; icnt++)
  {
    if((iNo % icnt)==0)
    {
      bflag=false;
      break;
    }

  }
  return bflag;
}

int main(void)
{
  int ivalue=0;
  bool bRet=false;
  printf("Enter number:\n");
  scanf("%d",&ivalue);
  bRet=checkPrime(ivalue);
  if(bRet)
  {
    printf("it is prime number");
  }
  else
  {
    printf("it is not a prime number");
  }









  return EXIT_SUCCESS;
}