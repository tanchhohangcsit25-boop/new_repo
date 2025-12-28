#include<stdio.h>
#include<conio.h>
void main()
{
int i, sq=0;
clrscr();
for(i=1; i<=10; i++)
{
sq=i*i;
printf("The square of %d is %d\n",i,sq);
}
getch();
}