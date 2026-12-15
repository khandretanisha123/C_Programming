/*
    write recursion program which display below pattern


        1   2   3   4   5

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
    static int x = 1;

    if(x <= 5)
    {
        printf("%d\t",x);
        x++ ;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS ;
}