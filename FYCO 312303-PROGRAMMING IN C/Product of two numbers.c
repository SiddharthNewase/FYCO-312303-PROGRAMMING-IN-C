#include<stdio.h>
#include<conio.h>
main()
{
    int a,b,product;
    clrscr();
    printf("\n Enter the value of a.");
    scanf("%d",&a);
    printf("\n Enter the value of b.");
    scanf("%d",&b);
    product=a*b;
    printf("\n Product of %d and %d is %d",a,b,product);
    getch();
}