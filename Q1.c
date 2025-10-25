//Q1
#include <stdio.h>
int main (void)
{
	int i,j, r, c;
	
	

		printf("Enter Number of Branches(Rows): ");
		scanf("%d", &r);
		
		printf("Enter Number of Products(Columns): ");
		scanf("%d", &c);
		
		int arr1[r][c];
		int arr2[r][c];
		int arr3[r][c];
		
		printf("Enter Sales data in Quarter 1: \n");
		
		for (i=0; i<r; i++)
		{
			for (j=0; j<c; j++)
			{
				printf("Branch %d Product %d: ", i+1, j+1);
				scanf("%d", &arr1[i][j]);
			}
		}
		
		
		
		printf("Enter Sales data in Quarter 2: \n");
		
		for (i=0; i<r; i++)
		{
			for (j=0; j<c; j++)
			{
				printf("Branch %d Product %d: ", i+1, j+1);
				scanf("%d", &arr2[i][j]);
			}
		}
		
		
			printf("\nTotal Half-Year Sales (in thousands):\n");
			for (i=0; i<r; i++)
			{
				for (j=0; j<c; j++)
				{
					arr3[i][j]= arr1[i][j] + arr2[i][j];
					printf("%d ", arr3[i][j]);
				}
				printf("\n");
			}
		
}
