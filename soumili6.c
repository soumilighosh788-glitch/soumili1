//w.c.p to perfrom binary search
#include<stdio.h>
int main()
{
	int n,i,key,a[n];
	int low=0,high,mid,found=0;
	printf("Enter the size of the array");
	scanf("%d", &n);
	printf("enter the sorted element of the array");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter element to search");
	scanf("%d",&key);
	high=n-1;
	while(low<=high)
	{
	    mid=(low+high)/2;
	    
	    if(a[mid]== key)
	    {
	    	found=1;
	    	break;
		}
		else if(a[mid]<key)
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
    }
    
    if(found==1)
    {
    	printf("element found at position %d",mid+1);
	}
	else
	{
		printf("element not found");
	}
	
	return 0;
}
