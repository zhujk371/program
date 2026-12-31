#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

void sel_sort(int arr[]);
void bub_sort(int arr[]);
int main() {
	int mode = 0;
	int arr[10] = {0,0,0,0,0,0,0,0,0,0};
	int i = 0;
	printf("请输入10个数字\n");
	for (i = 0;i < 10; i++) {
		arr[i] = 0;
		scanf(" %d",&arr[i]);
	}
	printf("请选择排序方式：\n1.选择排序 \n2.冒泡排序");
	printf("\n");
	scanf("%d", &mode);

	if (mode == 1) {
		sel_sort(arr);
	}
	else if (mode == 2) {
		bub_sort(arr);
	}
	
	else {
		printf("输入错误，请输入数字1或者数字2");
	}
	return 0;
}

void sel_sort(int arr[]) {
	int min=0;
	for (int i = 0;i < 9;i++) {
		int min = i;
		for (int j = i + 1;j < 10;j++) {
			if (arr[j] < arr[min]) {
				min = j;
			}//找到最小值对应的数组序数
		}
		if (min != i) {
			int temp = arr[i];
			arr[i] = arr[min];
			arr[min] = temp;//将最小值和第i个数字交换位置
		}
		printf("第%d趟", i + 1);
		for (int k = 0;k < 10;k++) {
			printf("%d ", arr[k]);
		}
		printf("\n");
	}
	printf("\n");
}
	
	
void bub_sort(int arr[]) {
	int temp;
	
	for (int i = 0;i < 9;i++) {
		for (int j = 0;j < 9 - i;j++) {
			if (arr[j] > arr[j + 1]) {
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
		printf("第%d趟的结果为", i+1);
		for (int k = 0;k < 10;k++) {
			printf("%d ", arr[k]);
		}
		printf("\n");
	}
}