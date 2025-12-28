#include<stdio.h>
#include<conio.h>
void main()
{
float r,ca,l,b,ra,bs,h,ta;
int num;
clrscr();
printf("Enter number (1-4)\n");
scanf("%d",&num);
switch(num)
{
case 1:
printf("Enter radius \n");
scanf("%f",&r);
ca=3.14*r*r;
printf("Area of circle is %.2f",ca);
break;
case 2:
printf("Enter length and breadth\n");
scanf("%f%f",&l,&b);
ra=l*b;
printf("Area of rectangle is %.2f",ra);
break;
case 3:
printf("Enter base and height of triangle \n");
scanf("%f%f",&bs,&h);
ta=bs*h/2;
printf("The area of triangle is %.2f",ta);
break;
case 4:
printf("Exit");
break;
default:
printf("Invalid operator");
}
getch();
}