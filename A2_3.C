#include<stdio.h>
#include<conio.h>
void main()
{
char ch;
clrscr();
printf("Enter a character\n");
scanf(" %c",&ch);
if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
{
printf("Your character is an alphabet");
}
else if(ch >= '0' && ch <= '9')
{
printf("Your character is a number");
}
else
{
printf("Your character is an special character");
}
getch();
}