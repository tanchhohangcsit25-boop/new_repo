#include<stdio.h>
#include<conio.h>
void main()
{
char ch;
clrscr();
printf("Enter a character\n");
scanf("%c",&ch);
if(ch>='A' && ch<='Z')
{
printf("Your character is in UPPERCASE");
}
else if(ch>='a' && ch<='z')
{
printf("Your character is in lowercase.");
}
else
{
printf("Your character is not an alphabet");
}
getch();
}