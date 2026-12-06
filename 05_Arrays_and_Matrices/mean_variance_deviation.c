#include <stdio.h>
#include <math.h>
	int main()
{
	int N;
	printf("Enter the number of values: ");
	scanf("%d",&N);

		float arr[N];
		float sum = 0.0;
		printf("Enter values : ");
	for(int i=0;i < N;i++)
		{
			scanf("%f",&arr[i]);
			sum=sum + arr[i];
		}
float mean = sum / N;
float sum_squared_diff = 0.0;

	for ( int i=0; i < N; i++){
		float diff = arr[i] - mean;
		sum_squared_diff = sum_squared_diff + (diff * diff);
	}
	float variance = sum_squared_diff / N;
	float deviation = sqrt (variance);

	printf("Mean = %.2f\n",mean);
	printf("Variance = %.2f\n",variance);
	printf("Deviation = %.2f\n",deviation);
	return 0;
}