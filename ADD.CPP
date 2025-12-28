#include<stdio.h>
#include<conio.h>
void main()
{
int num1, num2, sum;
clrscr();
printf("Enter two numbers\n");
scanf("%d%d",&num1,&num2);
sum=num1-(-num2);
printf("The sum of two numbers is: %d",sum);
getch();
}
