#include<stdio.h>
int main()
{
	int n,rem;
	int sum=0;
	if(scanf("%d",&n)!=1){
		printf("Invalid input\n");
		return 0;
	}
	if(n<10000 || n>99999){
		printf("Invalid input\n");
		}else{

		while(n!=0){
			rem=n%10;
			sum+=rem;
			n/=10;
		}
		printf("%d\n",sum);
		}
	return 0;
}