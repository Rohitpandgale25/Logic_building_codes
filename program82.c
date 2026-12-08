//input:10
//1 3 5 7 9
#include<stdio.h>
#include<stdlib.h>

int Summation(int iNo)
{
    int iCnt=0;     
    int isum=0;

    isum=1;

    for(iCnt=1;iCnt<=iNo;iCnt++)
    {
        isum=isum*iCnt;
    }
    return isum;
}
int main()
{
int iValue=0;
int iRet=0;

printf("Enter frequency\n");
scanf("%d",&iValue);

iRet = Summation(iValue);

printf("summation is:%d\n",iRet);
return EXIT_SUCCESS;
}