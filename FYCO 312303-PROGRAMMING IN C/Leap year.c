#include<stdio.h>
#include<conio.h>
main()
{
    int year;
    clrscr();
    printf("\n Enter the year.");
    scanf("%d",&year);
    
    if(year%4==0)
    {
        printf("\n The year is leap year.");
    }
    else
    {
        printf("\n The year is a non-leap year");
    }
    getch();
}
