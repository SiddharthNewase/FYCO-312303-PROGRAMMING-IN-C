#include<stdio.h>
#include<conio.h>
main()
{
    int a,b;
    clrscr();
    printf("\n Enter the valur of a.");
    scanf("%d",&a);
    printf("\n Enter the value of b.");
    scanf("%d",&b);

    if(a==b)
    {
        printf("\n The value of a is equal to b.");
    }
    else
    {
        printf("\n The value of a is not equal to b.");  
    }
    getch();
}