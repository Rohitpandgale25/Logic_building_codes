//input:5
//1+2+3+4+5=15

//input:8
//1+2+3+4+5+6+7+8=36
#include<stdio.h>
#include<stdlib.h>



int main()
{
    int icnt=0;
    int isum=0;

    icnt=1;
    //isum=0+1=1
    isum=isum+icnt;
    icnt++;//2

    //isum=1+2=3
    isum=isum+icnt;
    icnt++;//3

     //isum=3+3=6
    isum=isum+icnt;
    icnt++;//6

    isum=isum+icnt;
    icnt++;

        //isum=4+6=10
    isum=isum+icnt;
    icnt++;//10

    //isum=5+10=15
    isum=isum+icnt;
    icnt++;//15

    //isum=5+15=20
    isum=isum+icnt;
    icnt++;//20

    //isum=6+20=26
    isum=isum+icnt;
    icnt++;//26

    printf("%d\n",isum);

return EXIT_SUCCESS;
}