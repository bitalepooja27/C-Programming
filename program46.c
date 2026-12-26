#include<stdio.h>
#include<stdlib.h>
 float average(int iNo1 , int iNo2 int iNo3)
{
     float fAns =0.0f;
     fAns =((float)iNo1, (float)iNo2, (float)iNo3)/3; //typecasting
     return fAns;
}
int main()
{
    int ivalue1=0 ,ivalue2=0, ivalue3 =0;
    float fResult=0.0f;
        printf(" Enter First number :\n");
        scanf("%d",&ivalue1);

         printf(" Enter secound number :\n");
         scanf("%d",&ivalue2);

         printf(" Enter third number :\n");
        scanf("%d",&ivalue3);

         fResult = Average(ivalue1,ivalue2 ,ivalue3);
        printf("Average is :%f\n",iResult);

       






    return EXIT_SUCCESS;
}