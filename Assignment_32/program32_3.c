/*
    write recursion program which display below pattern


        5   4   3   2   1

*/

//////////////////////////////////////////////////
//      
//     Funtion name :    Display
//     Description  :    print above pattern
//     Input        :    ------
//     Output       :    print
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int x = 5 ;

    if(x >= 1)
    {
        printf("%d\t",x);
        x--;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}