// w.c.p fine largest element in the array.
#include<stdio.h>
int main()
{
	int a[5],i,max;
	printf("enter array elements;\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	max=a[0];
	for(i=1;i<5;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
	
	}
	   	printf("largest element is=%d",max);
	
	return 0;
}
