/*
    Recursive progrm to Count white Space
    
    Input : Ha pp y

    output : 3
*/
#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////
//      
//     Funtion name :    WhiteSpace
//     Description  :    count white space in String
//     Input        :    String
//     Output       :    Integer icount
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////


int WhiteSpace( char *str)
{
    static int iCount = 0 ;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++ ;
        }
        str++;

        WhiteSpace(str);
    }
    return iCount ;
}

int main()
{
    char Arr[20];
    int iRet = 0 ;

    printf("Enter String :");
    scanf("%[^'\n]s",&Arr);

    iRet = WhiteSpace(Arr);

    printf("%d",iRet);
    
    return EXIT_SUCCESS ;
    
}