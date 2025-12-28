#include<stdio.h>
#include<conio.h>
void main()
{
int a;
clrscr();
printf("Enter a number\n");
scanf("%d",&a);
if(a%2==0 || a%3==0)
{
printf("Your number is a multiple of 2 or 3");
}
else
{
printf("Your number isn`t a multiple of 2 or 3");
}
getch();
}