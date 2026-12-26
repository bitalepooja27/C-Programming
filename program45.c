#include<stdio.h>
#include<stdlib.h>
 float average(int iNo1 , int iNo2)
{
     float fAns =0.0f;
     fAns =((float)iNo1+ (float)iNo2)/2; //typecasting
     return fAns;
}
int main()
{
    int ivalue1=0 ,ivalue2=0, iResult=0;
    float fResult=0.0f;
        printf(" Enter First number :\n");
        scanf("%d",&ivalue1);

         printf(" Enter secound number :\n");
         scanf("%d",&ivalue2);

         iResult = Average(ivalue1,ivalue2);
        printf("Average is :%d\n",iResult)

       






    return EXIT_SUCCESS;
}