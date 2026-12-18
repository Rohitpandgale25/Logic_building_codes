function DisplayFactors(iNo)
{
    let iCnt=0
    console.log("Factors of:",iNo)
    for(iCnt=0;iCnt<=iNo;iCnt++)
    {
        if((iNo % iCnt)==0)
        {
            console.log(iCnt)
        }
    }
}

function main()
{

 DisplayFactors(12)
}
main()
