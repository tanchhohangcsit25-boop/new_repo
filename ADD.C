#include<stdio.h>
#include<conio.h>
void main()
{
int num1, num2, sum;
clrscr();
printf("Enter first number\n");
scanf("%d",&num1);
printf("Enter second number\n");
scanf("%d",&num2);
sum=num1+num2;
printf("The sum of two numbers you`ve entered is: \n %d",sum);
getch();
}