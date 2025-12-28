#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
int num1, num2, multiplication;
printf("Enter first number\n");
scanf("%d",&num1);
printf("Enter second number \n");
scanf("%d",&num2);
multiplication=num1*num2;
printf("The product of two numbers is : \n%d",multiplication);
getch();
}