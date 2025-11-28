#include<stdio.h>
#include<conio.h>
int main()
{
//decleration
int l,b,area,perimeter;
//accept data 
printf("Enter length:");
scanf("%d",&l);
printf("Enter breadth:");
scanf("%d",&b);
//calculation 
area=l*b;
perimeter=2*(l+b);
//display result
printf("area of rectangle=%d\n",area);
printf("perimeter of rectangle=%d\n",perimeter);
getch();
return 0;
}
