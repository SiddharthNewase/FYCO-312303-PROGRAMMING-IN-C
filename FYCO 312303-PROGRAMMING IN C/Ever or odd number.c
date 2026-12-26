#include<stdio.h>
#include<conio.h>
main()
{
    int n;
    clrscr();
    printf("\n Enter the number.");
    scanf("%d",&n);

    if(n%2==0)
    {
        printf("\n The number is even number.");
    }
    else
    {
        printf("\n The number is odd number.");
    }
}