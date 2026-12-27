#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void checkPrime(int iNo)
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
    printf("it is prime number");
  }
  else
  {
    printf("it is not prime number");
  }
}

int main(void)
{
  int ivalue=0;
  printf("Enter number:\n");
  scanf("%d",&ivalue);
  checkPrime(ivalue);








  return EXIT_SUCCESS;
}