/*
    write recursion program which display below pattern


        A   B   C   D   E   F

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
    static char ch = 'A';

    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();

    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}