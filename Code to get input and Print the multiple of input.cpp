#include <stdio.h>

int main()
{
	int i,num,result;
	
	printf("Enter a Number:");
	scanf("%d",&num);
	
	for(i=1;i<=10;i++)
	{
		result= i * num;
		printf("%d\n",result);
	}
}
