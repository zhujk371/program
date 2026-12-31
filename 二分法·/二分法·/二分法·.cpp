#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int arr[] = { 0,1,2,3,4,5,6,7,8,9 };
	int len = sizeof(arr) / sizeof(arr[0]);
	int target;
	int left = 0;
	int right = len - 1;
	int mid;
	int loc = -1;//用-1来表示未找到
	printf("请输入数组中的十个数\n");
	for (int i = 0;i < len-1;i++) {
		scanf("%d", &arr[i]);
	}
	printf("当前数组为：\n");
	for (int i = 0;i < len-1;i++) {
		printf("%d", arr[i]);
	}
	printf("请输入目标数字：");
	scanf("%d", &target);
	while (left <= right) {
		mid = (left + right) / 2;//过大时，可以用left+(right-left)/2计算
		if (arr[mid] == target) {
			loc = mid;
			break;
		}
		else if (arr[mid] < target) {
			left = mid + 1;
		}
		else {
			right = mid - 1;
		}
	}
	if (loc != -1) {
		printf("数字%d在数组第%d个", target, loc + 1);
	}
	else {
		printf("未找到该数字");
	}
}