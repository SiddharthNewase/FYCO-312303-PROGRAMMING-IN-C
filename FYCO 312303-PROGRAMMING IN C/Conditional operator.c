#include<stdio.h>
#include<conio.h>
void main()
{
    int a;
    int b;
    clrscr();
    prntf("\n Enter the value of a:");
    scanf("%d",&a);
    printf("\n Enter the value of b:");
    scanf("%d",&b);
    (a>b)?printf("\n a is greater than b"):printf("\n b is greater than a");
    getch();
}