/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 11th experiment 3rd practical//

/* Program: To add two 3x3 matrices
   Description: this code will add two given matrices
		and will print the add. matrix
*/

#include<stdio.h>
void mat_add(int *p1,int *p2,int *p3);
void main()
{
	int a[3][3] = {1,2,3,4,5,6,7,8,9};
	int b[3][3] = {9,8,7,6,5,4,3,2,1};
	int c[3][3];
	
	int *p1 = &a[0][0],*p2 = &b[0][0],*p3 = &c[0][0];
	mat_add(p1,p2,p3);
	for(int i=0;i<3;i++)
		for(int j=0;j<3;j++)
			printf("c%d%d= %d\n",i+1,j+1,*(p3+(3*i+j)));

}
void mat_add(int *p1,int *p2,int *p3)
{
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			*p3 = *p1 + *p2;
			p3++;
			p2++;
			p1++;
		}
	}

}