#include<stdio.h>
#include<stdlib.h>
 void int minimum(int iNo1 , int iNo2)
{
if(iNo1 < iNo2)
         {
            printf("minimum is :%d\n",iNo1);
         }
         else
         {
            printf("minimum is :%d\n",iNo2);
         }
}
int main()
{
    int ivalue1=0 ,ivalue2=0, iResult=0;
        printf(" Enter First number :\n");
        scanf("%d",&ivalue1);

         printf(" Enter secound number :\n");
         scanf("%d",&ivalue2);

         iResult= minimum(ivalue1,ivalue2);
        printf("minimum number is :%d\n",iResult)

       






    return EXIT_SUCCESS;
}