/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 11th experiment 5th practical//

/* Program: To check the given matrix is symmetric or not
   Description: user will enter the size of the square matrix
		and then he will enter elements of the matrix
		as per the size and then the code will check 
		that the matrix is symmetric or not
*/

#include<stdio.h>
void main()
{
	int n,i,j,isSymmetric = 1;
	int mat[10][10];
	int *pt = &mat[10][10];

	printf("Enter the size of the square matrix: ");
	scanf("%d",&n);

	printf("\n_________Enter Elements____________\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("Enter element a%d%d: ",i+1,j+1);
			scanf("%d",&(pt + i * 10 +j));
		}
	}

	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			if(*(pt + i * 10 + j) != *(pt + j * 10 +i))
			{
				isSymmetric = 0;
				break;
			}
		}
		if(isSymmetric == 0)
			break;
	}
	
	if(isSymmetric == 1)
		printf("\nThe given matrix is Symmetric\n");
	else
		printf("\nThe given matrix is not Symmetric\n");
}