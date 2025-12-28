#include<stdio.h>
#include<conio.h>
void main()
{
float r,l,b,bs,h;
float ca,ra,a;
int choice;
clrscr();
printf("Enter number (1-4)\n");
printf("1.Area of circle\n");
printf("2.Area of rectangle\n");
printf("3.Area of triangle\n");
printf("4.Exit\n");
scanf(" %d",
&choice);
switch(choice)
{
case 1:
     printf("Enter radius\n");
     scanf("%f",&r);
     ca=3.14*r*r;
     printf("Area of circle is %.2f",ca);
     break;
case 2:
     printf("Enter length and breadth\n");
     scanf("%f %f",&l,&b);
     ra=l*b;
     printf("Area of rectangle is %.2f",ra);
     break;
case 3:
     printf("Enter base and height of triangle \n");
     scanf("%f %f",&bs,&h);
     a=0.5*bs*h;
     printf("The area of triangle is %.2f",a);
     break;
case 4:
     printf("Exit");
     break;
default:
     printf("Invalid operator");
     }
getch();
     }