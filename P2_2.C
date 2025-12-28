#include<stdio.h>
#include<conio.h>
void main()
{
int N,i,sum=0;
clrscr();
printf("Enter 'N'\n");
scanf("%d",&N);
for(i=1; i<=N; i++)
{
if(i%2==0)
{
sum=sum+i;
}
}
printf("The sum of all even numbers between %d is %d",N,sum);
getch();
}