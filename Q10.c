//Q10
#include <stdio.h>

int main (void)
{
	int i,j,d,k, r, c;
	
		printf("Enter Number of Hospital wards: ");
		scanf("%d", &d);	

		printf("Enter Number of patients: ");
		scanf("%d", &r);
		
		printf("Enter Number of vital signs: ");
		scanf("%d", &c);
		
		int arr1[d][r][c];

		
		printf("Enter values: \n");
		
		for (k=0; k<d; k++)
		{
			for (i=0; i<r; i++)
			{
				for (j=0; j<c; j++)
				{
					printf("Hospiatl ward %d, patient %d, vital sign %d: ", k+1, i+1, j+1);
					scanf("%d", &arr1[k][i][j]);
				}
			}
		}
		
		for (k=0; k<d; k++)
		{
			for (i=0; i<r; i++)
			{
				int sumRow=0;
				for (j=0; j<c; j++)
				{
										
					sumRow+= arr1[k][i][j];
				}
				printf("Ward %d Patient %d total = %d\n",k+1, i + 1, sumRow);				
			}
			
		}
		
		for (k=0; k<d; k++)
		{
			for (i=0; i<c; i++)
			{
				int sumCol=0;
				for (j=0; j<r; j++)
				{
										
					sumCol+= arr1[k][j][i];
				}
				printf("Ward %d Vital %d total = %d\n",k+1,i + 1, sumCol);
				
			}
			
		}
		return 0;
}
