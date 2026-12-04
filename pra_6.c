/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 11th experiment 6th practical//

/* Program: To store data for n number of student and displaying the
	    detail of the student who got the highest percentage
   Description: user will enter a number of total students and then 
		he will enter the student's detail like name,id and 
		percentage then the code will find the student who got
		the highest percentage and will display it's details
*/


#include<stdio.h>
struct student {
	char name[50];
	int id;
	float percentage;
};
void main()
{
	int n,i;
	struct student s[100];
	struct student *pt,*topper;	

	printf("Enter the number of students (max 100): ");
	scanf("%d",&n);

	pt = s;
	
	for(i=0;i<n;i++)
	{
		printf("\nEnter details for student %d:\n",i+1);

		printf("Name: ");
		scanf("%s",(pt + i)->name);

		printf("ID: ");
		scanf("%d",&(pt + i)->id);

		printf("Percentage: ");
		scanf("%f",&(pt + i)->percentage);
	}
	topper = pt;
	
	for(i=0;i<n;i++)
	{
		if((pt + i)->percentage > topper->percentage)
			topper = (pt + i);
	}

	printf("\n--- Student with the highest percentage ---\n");
	printf("Name           : %s\n",topper->name);	
	printf("ID             : %d\n",topper->id);
	printf("Percentage     : %f\n",topper->percentage);
}