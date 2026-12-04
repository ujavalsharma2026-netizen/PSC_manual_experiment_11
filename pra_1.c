/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 11th experiment 1st practical//

/* Program: To swap values of two variables using pointer
   Description: user will enter two integer variable numbers
		and the code will swap their values by using 
		pointers pointing to each variable number address
*/

#include<stdio.h>
void swap_values(int *a,int *b);
void main()
{
	int a,b;
	printf("Enter value of A and B: ");
	scanf("%d %d",&a,&b);
	int *ia = &a , *ib = &b;
	swap_values(ia,ib);
	printf("a = %d , b = %d ",a,b);
}
void swap_values(int *a,int *b)
{
	int temp;
	temp = *a;
	*a = *b;
	*b = temp;
}