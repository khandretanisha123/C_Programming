/*
    Accept number print largest digit in it 

    Input : 879462

    Output : 9
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////
//      
//     Funtion name :    Max
//     Description  :    print maximun digit in number
//     Input        :    Integer
//     Output       :    Interger
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

int Max(int iNo)
{
    static int iMax = 0 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;

        if(iRem > iMax)
        {
            iMax = iRem ;
        }

        iNo = iNo / 10 ;
        Max(iNo);
    }

    return iMax ;
    
}

int main()
{
    int iValue = 0 ;
    int iRet = 0 ;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS ;
}