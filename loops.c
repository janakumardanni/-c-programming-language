#include<stdio.h>
main()
{
	int x,d,r=0,y;
	printf("enter a no:");
	scanf("%d",&x);
	y=x;
	while(x!=0)
	{
		d=x%10;
		r=r*10+d;
		x=x/10;
	}
	printf("its reverse:%d",r);
	if(y==r)
	{
		printf("\n its a palindrin");
	}
	else
	{
		printf("its not a palindron");
	}
}
