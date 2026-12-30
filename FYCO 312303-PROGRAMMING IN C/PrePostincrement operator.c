#include<stdio.h>
#include<conio.h>
void main()
{
    int a=10,b;
    clrscr();
    b=++a;
    printf("\n Preincrement=%d",b);
    b=a++;
    printf("\n Postincrement=%d",b);
    getch();
}