#include <iostream>
#include <cstdio>

using namespace std;

int main(){
	printf("计算前十项的和");
	printf("\n");

	int i=0;
	int sum=0;

	for(int i=0;i<11;i++)
	{
		sum +=i;
	
	}
	printf("前十项的和为：%d",sum);
	printf("n");

	printf("九九乘法表:\n");

	for (int i=1;i<=9;i++){
		for (int j=1;j<=i;j++){
			printf("%d*%d=%2d ",j,i,i*j);
		}
		printf("\n");
	}

	system("pause");
	return 0;
}

	