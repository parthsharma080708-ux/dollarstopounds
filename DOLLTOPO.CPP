#include<stdio.h>           //header file
#include<conio.h>
void main()                 //function
{	/*Program to convert dollars into pounds.*/
	int a,b;
	clrscr();
	printf(" Enter the number of Dollars ");
	scanf("%d", &a);    //input
	b=a*48/70;
	printf(" %ddollars = %dpounds.\n", a,b);
	getch();
}