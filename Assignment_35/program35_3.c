/*
    Accept String and print count of Small letter in it

    Input : HellOwoRLD

    Output : 5
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////
//      
//     Funtion name :    Small
//     Description  :    Count Small letter in String
//     Input        :    Address Array
//     Output       :    integer iCount
//     Author       :    Tanisha Pramod Khandre
//     Date         :    15/12/2026
// 
///////////////////////////////////////////////


int Small (char *str)
{
    static int iCount  = 0 ;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++ ;
        }
        str++;
        Small(str);
    }

    return iCount ;
}

int main()
{
    int iRet = 0 ;
    char Arr[20];

    printf("Enter String :");
    scanf("%[^'\n]s",&Arr);

    iRet = Small(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS ;
}