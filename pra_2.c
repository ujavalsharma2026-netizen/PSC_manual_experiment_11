/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 11th experiment 2nd practical//

/* Program: To copy 2nd and 3rd string to the end of 1st string
   Description: user will enter 3 strings and the code will
		copy 2nd and 3rd string directly to the end of
		1st string and will print it
*/

#include<stdio.h>
void mystrcat(char *cs,char *ct,char *cu);
void main()
{
	char s[50],t[50],u[50];	
	printf("Enter 1st string (under 50 characters): ");
	scanf("%s",s);
	printf("Enter 2nd string (under 50 characters): ");
	scanf("%s",t);
	printf("Enter 3rd string (under 50 characters): ");
	scanf("%s",u);
	char *cs = &s[0],*ct = &t[0],*cu = &u[0];

	mystrcat(cs,ct,cu);
	printf("%s ",cs);

}
void mystrcat(char *cs,char *ct,char *cu)
{
	for(int i=0;*cs!=0;i++,cs++);
	*cs = ' ';
	cs++;
	while(*ct != 0)
	{
		*cs = *ct;
		cs++;
		ct++;
	}
	*cs = ' ';
	cs++;
	while(*cu != 0)
	{
		*cs = *cu;
		cs++;
		cu++;
	}
	*cs = 0;

}