#include<stdio.h>
#include<conio.h>
void main()
{
int i,a,f=1;
clrscr();
printf("Enter a number\n");
scanf("%d",&a);
for(i=1; i<=a; i++)
{
f=f*i;
}
printf("The factorial of %d is %d",a,f);
getch();
}