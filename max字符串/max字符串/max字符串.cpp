#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int main()
{
	char arr[3][101];
	int i, max = 0;
	printf("请输入三个字符串\n");
	for (i = 0;i < 3;i++) {
		scanf("%100s", arr[i]);
	}
	for (i = 0;i < 3;i++) {
		if (strcmp(arr[i], arr[max]) > 0) {
			max = i;
		}
	}
	printf("最大字符串为：%s", arr[max]);
}