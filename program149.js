function SumFactors(iNo)
{
    let iCnt=0
    let iSum=0

    for(iCnt=0;iCnt<=iNo;iCnt++)
    {
        if((iNo % iCnt)==0)
        {
            iSum=iSum+iCnt
        }
    }
    return iSum
}

function main()
{
    let iRet=0;

 iRet=SumFactors(12)
 console.log("Summation of factors:",iRet)
}
main()
