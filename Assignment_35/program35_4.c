/*
    Accept number print Smallest digit in it 

    Input : 879462

    Output : 2
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////
//      
//     Funtion name :    Min
//     Description  :    print minimum digit in number
//     Input        :    Integer
//     Output       :    Interger
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////

int Min ( int iNo)
{
    static int iMin = 9 ;
    int iRem = 0 ;

    if(iNo > 0)
    {
        iRem = iNo % 10 ;

        if(iRem < iMin)
        {
            iMin = iRem ;
        }
        iNo = iNo /10 ;
        Min(iNo);
    }

    return iMin ;

}

int main()
{
    int iValue = 0 , iRet = 0 ;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS ;
}