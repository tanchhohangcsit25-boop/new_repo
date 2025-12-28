#include<stdio.h>
#include<conio.h>
void main()
{
int y;
clrscr();
printf("Enter a year\n");
scanf("%d",&y);
if(y%400==0)

{
printf("The year %d is a leap year.\n",y);
}
else if(y%100==0)
{
printf("The year %d isn't a leap year.\n");
}
else if(y%4==0)
{
printf("The year %d is a leap year.\n");
}
else
{
printf("The year %d isn't a leap year.\n");
}
getch();
}