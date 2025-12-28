#include<stdio.h>
#include<conio.h>
void main()
{
int a;
clrscr();
printf("Enter a number to find whether it is a multiple of 5 or not.\n");
scanf("%d",&a);
if(a%5==0){
printf("The number is a multiple of 5.");
}
else{
printf("The number isnt an multiple of 5.");
}
getch();
}
