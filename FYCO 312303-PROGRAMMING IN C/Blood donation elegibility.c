#include<stdio.h>
#include<conio.h>
main()
{
    int age,weight;
    clrscr();
    printf("\n Enter your age.");
    scanf("%d",&age);
    printf("\n Enter your weight.");
    scanf("%d",&weight);

    if((age>=18)&&(weight>=50))
    {
        printf("\n You are eligible for blood donation.");
    }
    else
    {
        printf("\n You are not eligible for blood donation.");
    }
    getch();
}