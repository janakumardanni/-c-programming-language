#include<stdio.h>
#include<math.h>
int main()
{
	int n,temp,digit_count,sum=0;
	printf("enter a number");
	scanf("%d",&n);
	temp=n;
	digit_count=(int)log10(n)+1;
	while(temp);
	{
		int cur_digit=temp%10;
		sum+=power(cur_digit,digit_count);
		temp=temp/10;
	}
	if(sum==n)printf("%d is a armstrong number",n);
     elseprintf("%d is not a armstrong number",n);
}
