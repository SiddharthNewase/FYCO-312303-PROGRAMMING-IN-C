#include<stdio.h>
#include<conio.h>
main()
{
    int a=9,b=10,c;
    clrscr();
    c=a&b;
    printf("\n a&b=%d",c);
    c=a|b;
    printf("\n a|b=%d",c);
    c=a^b;
    printf("\n a^b=%d",c);
    c=~a;
    printf("\n c=%d",c);
    c=a>>2;
    printf("\n Right Shift=%d",c);
    c=b<<3;
    printf("\n Left Shift=%d",c);
    getch();
}