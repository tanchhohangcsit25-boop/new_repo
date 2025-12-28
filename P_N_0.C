#include<stdio.h>
#include<conio.h>
void main()
{
int a;
clrscr();
printf("Enter a number\n");
scanf("%d",&a);
if(a>=1)
{
printf("Your number is a positive number.");
}
else if(a<=-1)
{
printf("Your number is negative number.");
}
else
{
printf("Your number is neutral.");
}
getch();
}