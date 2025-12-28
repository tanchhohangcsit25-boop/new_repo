#include<stdio.h>
#include<conio.h>
void main()
{
int p,i,num;
clrscr();
printf("Enter a number\n");
scanf("%d",&num);
for(i=2; i<num; i++){
if(num%i==0)
{
p=0;
break;
}}
if(p==0){
printf("Not prime");
}
else{
printf("Prime");
}
getch();
}