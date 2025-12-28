#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
int l, b, area;
printf("Enter length of the rectangle\n");
scanf("%d",&l);
printf("Enter breadth of the rectangle\n");
scanf("%d",&b);
area=l*b;
printf("The area of the rectangle is: \n %d",area);
getch();
}