#include<stdio.h>
#include<conio.h>
main()
{
    int n;
    clrscr();
    printf("\n Enter the number.");
    scanf("%d",&n);

    if(n<=0)
    {
        printf("\n The number is positive.");
    }
    else
    {
        printf("\n Thne number is negative.");
    }
    getch();
}