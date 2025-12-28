#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
int num1, num2, add, sub, pro, div;
printf("Enter you two numbers\n");
scanf("%d%d",&num1,&num2);
add=(num1+num2);
sub=num1-num2;
pro=num1*num2;
div=num1%num2;
printf("\nThe addition of the entered numbers is%d",&add);
printf("\nThe subtraction of the entered numberes is %d",&sub);
printf("\nThe product of the entered numbers is %d",&pro);
printf("\nThe division of the entered numbers is%d",&div);
getch();
}