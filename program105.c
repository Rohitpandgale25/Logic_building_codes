#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>

bool CheckPerfect(int iNo)
{
 int iCnt= 0,iSum=0;


 for(iCnt=1;iCnt<=iNo/2;iCnt++)
    {
        if((iNo%iCnt)==0)
        {
            iSum=iSum+iCnt;
        }
    }
    if(iSum==iNo)
    {
        return true;
    }
    else
    {
      return false;
    }
}

int main()
{

    int iValue = 0;
    bool bret = false;
    
    printf("Enter number:\n");
    scanf("%d",&iValue);
    
   bret = CheckPerfect(iValue);
    if(bret==true)
    {
        printf("It is perfect number\n");
    }
    else
    {
        printf("It is not a perfect number");
    }
    return EXIT_SUCCESS;
}
//time complexity:O(N/2)