//Q2

#include <stdio.h>

int main (void)
{
	int i,j, r, c;
	
	

		printf("Enter Students: ");
		scanf("%d", &r);
		
		printf("Enter Subjects: ");
		scanf("%d", &c);
		
		int arr[r][c];
		
		for(i=0; i<r; i++)
		{
			for (j=0; j<c; j++)
			{
				printf("Enter marks of Student %d Subject %d: ", i+1, j+1);
				scanf("%d", &arr[i][j]);
			}
		}
		
		
		printf("Original Matrix: \n");
		for(i=0; i<r; i++)
		{
			for (j=0; j<c; j++)
			{
				printf("%d ", arr[i][j]);
			
			}
			
			printf("\n");
		}
		
		printf("Transpose Matrix: \n");		
		for(i=0; i<c; i++)
		{
			for (j=0; j<r; j++)
			{
				printf("%d ", arr[j][i]);
			
			}
			printf("\n");
		}
		
		
	

 
}
