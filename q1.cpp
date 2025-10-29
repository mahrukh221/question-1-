#include<stdio.h>
int main() {
	int score[3][4]={
	{85,92,78,90},
	{88,76,95,84},
	{90,88,98,92},
	};
	int sum=0;
	int avg;
	for (int i=0;i<3;i++) {
		for (int j=0;j<4;j++) {
			sum=sum+score[i][j];
		}
	avg=sum/4;
	printf("class %d have sum %d and average %d ",i+1,sum,avg);
	printf("\n");
}
	return 0;
}
