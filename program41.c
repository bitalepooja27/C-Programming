#include<stdio.h>
#include<stdlib.h>
 int maximum(int iNo1 , int iNo2)
{
if(iNo1 > iNo2)
         {
            return iNo1;
         }
         else
         {
            return iNo2;
         }
}
int main()
{
    int ivalue1=0 ,ivalue2=0, iResult=0;
        printf(" Enter First number :\n");
        scanf("%d",&ivalue1);

         printf(" Enter secound number :\n");
         scanf("%d",&ivalue2);
        iResult= maximum(ivalue1,ivalue2);
        printf("maximum number is :%d\n",iResult)






    return EXIT_SUCCESS;
}