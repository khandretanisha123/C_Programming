/*
    Accept Number and prints its reverse using recursion

    Input : 523

    Output : 325
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////
//      
//     Funtion name :    Reverse
//     Description  :    print Reverse Number
//     Input        :    Integer
//     Output       :    Interger
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;
        iRev = iRev * 10 + iRem ;
        iNo = iNo / 10 ;
        Reverse(iNo);
    }

    return iRev ;
}

int main()
{
    int iValue = 0 ;
    int iRet = 0 ;

    printf("Enter number :");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS ;
}