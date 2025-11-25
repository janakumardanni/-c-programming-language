#include<stdio.h>
int main()
{
	int a,b,c,max;
	printf("enter three numbers:");
	scanf("%d%d%d",&a,&b,&c);
	//checks if a>b,if yes, exp 1 executes,if not,exp2 executes
	max=a>b?(a>c?a:c):(b>c?b:c);
	//print the result 
	printf("largest among the three numbers is %d",max);
	return 0;
}
