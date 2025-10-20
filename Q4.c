//Q4
#include <stdio.h>
int main (void)
{
	int i,j, r, c, count=0;
	
	

		printf("Enter Rows: ");
		scanf("%d", &r);
		
		printf("Enter Columns: ");
		scanf("%d", &c);
		
		int arr[r][c];
		
		printf("Enter Values: \n");
		
		for (i=0; i<r; i++)
		{
			for (j=0; j<c; j++)
			{
				scanf("%d", &arr[i][j]);
			}
		}
		
		for (i=0; i<r; i++)
		{
			for (j=0; j<c; j++)
			{
				if (arr[i][j]==0)
				{
					count++;
				}
			}
		}
		printf("\n");
		for (i=0; i<r; i++)
		{
			for (j=0; j<c; j++)
			{
				printf("%d ", arr[i][j]);
			}
			printf("\n");
		}
		
		if (count> r*c/2)
		{
			printf("It is a sparse.");
		}
		else
		{
			printf("It is not a sparse");
		}
		
		
		
		

}
