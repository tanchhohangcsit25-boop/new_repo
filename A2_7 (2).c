#include<stdio.h>
#include<conio.h>                          c
void main()
{
int i,t;
clrscr();
printf("Enter time (in 24-hour format)");
scanf("%d",&t);
if(t >= '5.00' && t <= '11.59'){
printf("Good morning");
}
else if(t>='12.00' && t<='16.59'){
printf("Good afternoon");
}
else if(t>='17.00' && t<='21.59'){
printf("Good evening");
}
else {
printf("Good night");
}
getch();
}
