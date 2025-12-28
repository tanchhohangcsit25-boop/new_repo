#include<stdio.h>
#include<conio.h>
void main()
{
int a, b, c;
clrscr();
printf("Enter three numbers\n");
scanf("%d%d%d",&a,&b,&c);
if(a>b&&a>c){
printf("%d is the greatest",a);
}
else if(b>c){
printf("%d is the greatest",b);
}
else{
printf("%d is the greatest",c);
}
getch();
}
