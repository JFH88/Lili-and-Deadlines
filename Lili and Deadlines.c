#include <stdio.h>
#include <string.h>

int main()
{
	int T;
	scanf("%d", &T);
	int i, deadline[T];
	char mapel[T][11];
	for(i=0;i<T;i++)
		scanf("%s %d", mapel[i], &deadline[i]);
	int j;
	for(i=0;i<T-1;i++)
	{
		for(j=0;j<T-i-1;j++)
		{
			if(deadline[j]>deadline[j+1] || (deadline[j] == deadline[j+1] && strcmp(mapel[j], mapel[j+1])>0))
			{
				int temp = deadline[j];
				deadline[j] = deadline[j+1];
				deadline[j+1] = temp;
				
				char tempText[101];
				strcpy(tempText, mapel[j]);
				strcpy(mapel[j], mapel[j+1]);
				strcpy(mapel[j+1], tempText);
			}
		}
	}
	
	for(i=0;i<T;i++)
		printf("%s\n", mapel[i]);
	
	return 0;
}
