#include<stdio.h>
#include<conio.h>
main()
{
    int a,b,sum;
    clrscr();
    printf("\n Enter the value of a.");
    scanf("%d",&a);
    printf("\n Enter the value of b.");
    scanf("%d",&b);
    sum=a+b;
    printf("\n Sum of %d and %d is %d",a,b,sum);
    getch();
}