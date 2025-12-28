#include<stdio.h>
#include<conio.h>
void main()
{
int a;
clrscr();
printf("Enter a number\n");
scanf("%d",&a);
if(a%5==0)
{
printf("%d is a multiple of 5",a);
}
else
{
printf("%d isn`t a multiple of 5",a);
}
getch();
}