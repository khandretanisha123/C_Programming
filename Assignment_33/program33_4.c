/*
    write recursion program which display below pattern

    input : 5

        A   B   C   D   E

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
    static int x = 1 ;
    static char ch = 'A';
    
    if(x <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        x++;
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