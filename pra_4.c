/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 11th experiment 4th practical//

/* Program: To find the maximum number in 1D array with the concept
	    of function returning a pointer
   Description: user will enter two integer variable numbers
		and the code will swap their values by using 
		pointers pointing to each variable number address
*/

#include<stdio.h>
int *findMax(int *a,int n);
void main()
{
	int n;
	printf("Enter the number of elements: ");
	scanf("%d",&n);

	int a[n];
	printf("_______Enter Elements_______\n");
	for(int i=0;i<n;i++)
	{
		printf("Enter element a%d: ",i+1);
		scanf("%d",&a[i]);
	}

	int *maxAddress = findMax(a,n);
	printf("Maximum number is: %d\n",*maxAddress);
	printf("Memory address of maximum number is: %p\n",(void *)maxAddress);
}
int *findMax(int *a,int n)
{
	int *max = a;
	for(int i=0;i<n;i++)
	{
		if(*(a+i)>*max)
			max = (a+i);
	}
	return max;
}