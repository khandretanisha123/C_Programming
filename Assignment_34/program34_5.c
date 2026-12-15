/*
    Accept Number from user and Display its product of Digit
    using Recusion

    Input : 523

    output : 30
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////
//      
//     Funtion name :    Mult
//     Description  :    return product of Digit
//     Input        :    integer
//     Output       :    Integer product
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

int Mult (int iNo)
{
    static int iprod = 1 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;
        iprod = iprod * iRem ;
        iNo = iNo /10 ;

        Mult(iNo);
    }

    return iprod ;
}

int main()
{
    int iValue = 0 , iRet = 0 ;

    printf("Enter number :");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}