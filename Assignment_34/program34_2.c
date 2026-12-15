/*
        Recursion Display Summation of the Digits of Number
*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Sum
//     Description  :    Summation of Number
//     Input        :    Integer
//     Output       :    Interger iSum
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;
        iSum = iSum + iRem ;
        iNo = iNo /10 ;
        Sum(iNo);
    }

    return iSum ;
}


int main()
{
    int iValue = 0 , iRet = 0 ;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS ;
}