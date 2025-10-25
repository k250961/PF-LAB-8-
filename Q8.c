// Q8

#include <stdio.h>
int main (void)
{
	int i,j,k, d, r, c, empty = 0, full = 0;
	
		printf("Enter Number of floors: ");
		scanf("%d", &d);	

		printf("Enter Number of rooms: ");
		scanf("%d", &r);
		
		printf("Enter Number of beds: ");
		scanf("%d", &c);
		
		int arr1[d][r][c];
		
		printf("Enter values: \n");
		
		for (k=0; k<d; k++)
		{
			for (i=0; i<r; i++)
			{
				for (j=0; j<c; j++)
				{
					printf("Floor %d, Room %d, Bed %d: ", k+1, i+1, j+1);
					
					scanf("%d", &arr1[k][i][j]);
					
					if (arr1[k][i][j] == 0)
					{
						empty++;
					}
					else if (arr1[k][i][j]==1)
					{
						full++;
					}
					else 
					{
						printf("Enter 0 or 1 (0 = empty, 1 = occupied)\n");
						j--;
					}
				}
			}
		}
		
		printf("\nEmpty Beds: %d\n", empty);
		printf("\nOccupied Beds: %d\n", full);
		printf("\nTotal Beds: %d\n", empty + full);
		return 0;
}
