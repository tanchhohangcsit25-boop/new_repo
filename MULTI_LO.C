#include<stdio.h>
#include<conio.h>
void main()
{
int i,a,mul;
clrscr();
printf("Enter a number\n");
scanf("%d",&a);
for(i=1; i<=10; i++)
{
mul=a*i;
printf("%d * %d = %d\n ",a,i,mul);
}
getch();
}