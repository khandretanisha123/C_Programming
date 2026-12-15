/*
    write recursion program which display below pattern

    input : 5

        5   *   4   *   3   *   2   *   1   *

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

void Display(int iNo)
{

    if(iNo >= 1)
    {
        printf("%d\t*\t",iNo);
        iNo--;
        Display(iNo);
    }

}

int main()
{
    int iValue = 0 ;

    printf("Enter element :");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS ;
}