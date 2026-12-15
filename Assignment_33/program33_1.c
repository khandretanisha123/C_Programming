/*
    write recursion program which display below pattern

    input : 5

        *   *   *   *   *

*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    print above pattern
//     Input        :    Integer
//     Output       :    print
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

void Display(int iNo )
{
    static int x = 1 ;

    if( x <= iNo)
    {
        printf("*\t");
        x++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0 ;

    printf("Enter Number");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS ;
}