#include<stdio.h>
#include<conio.h>
void main()
{
int a;
clrscr();
printf("Enter a number to check if it is odd or even.\n");
scanf("%d",&a);
if(a%2==0){
printf("The number you`ve entered is an even number.");
}
else{        	//v='E'||v='I'||v='O'||v='U')
printf("The number you`ve entered is an odd number.");
}
getch();
}