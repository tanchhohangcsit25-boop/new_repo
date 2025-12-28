#include<stdio.h>
#include<conio.h>
void main()
{
int hour;
clrscr();
printf("Enter time (in 24-hour format)\n");
scanf("%d",&hour);
switch(hour/5){
case 5: case 6: case 7: case 8: case 9: case 10: case 11:
     printf("Good morning");
     break;
case 12: case 13: case 14: case 15: case 16:
     printf("Good afternoon");
     break;
case 17: case 18: case 19: case 20: case 21:
     printf("Good evening");
     break;
case 22: case 23: case 0: case 1: case 2: case 3: case 4:
     printf("Good night");
     break;
default:
     printf("Invalid time");
     }
     getch();
     }