#include<stdio.h>

int main()
{
	int arr[12];
	int n = 0;//n表示第几项
	arr[0] = 2;
	arr[1] = 2;
	for (n = 1;n <= 11;n++) {
	
		if (n >= 2) {
			arr[n] = arr[n - 1] + arr[n - 2];
		}
		printf("第%d月的兔子数量为%d\n", n, arr[n-1]);
	}

	return 0;
}
