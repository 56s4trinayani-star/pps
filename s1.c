#include<stdio.h>
void main()
{
	int n,i;
	printf("enter the value of n");
	scanf("%d",&n);
	i=n;
	do
	{ if(i%2!=0)
	{
	
	printf(" %d\n",i);
}
			i--;
			
	}
	while(i>=1);
}