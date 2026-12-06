#include <stdio.h>
int main()
{
	int n;
	if (scanf("%d",&n) !=1){
		return 0;
	}
	int sum,neg,pre;
	for (int i=0;i<n;i++)
		{
			if (scanf ("%d",&pre) == 1)
			{
				if (pre>0){
					sum+= pre;
				}else if (pre<0)
				neg += pre;
			}
		}
	printf("%d\n", sum);
	printf("%d\n", neg);
	return 0;
}