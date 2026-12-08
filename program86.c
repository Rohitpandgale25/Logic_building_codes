/*
----------------------------
        Operation ||
----------------------------
Result 1   Result2   Result3
----------------------------
True        True        True        short circuit
True        False       True        short circuit
False       True        True
False       False       False 
----------------------------


*/

#include <stdio.h>
#include <stdlib.h>
void CheckDivisible(int iNo)
{
    if(((iNo%3)==0)||(iNo%5)==0)
    {
        printf("Number is divisible by 3 and 5\n");
    }
    else 
    {
        printf("It is not divisible by 3 and 5");
    }
} 
int main()
{

    int iValue=0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    CheckDivisible(iValue);

    return EXIT_SUCCESS;
}