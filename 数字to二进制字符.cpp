#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void toBinary(long long ,char arr[80]);
int main() 
{
	long long num = 0;
	char bin[80];
	printf("请输入一个数字：");
	scanf("%lld", &num);

	toBinary(num, bin);
	printf("二进制字符形式为:%s\n",  bin);

	return 0;

}

void toBinary(long long n, char arr[])
{
	if (n == 0) {
		arr[0] = '0';
		arr[1] = '\0';
		return;
	}
	int i = 0;
	int neg = 0;
	unsigned long long temp = n;

	if (n < 0) {
		neg = 1;
		temp = -n;
	}
	while (temp > 0) {
		arr[i++] = (temp % 2) + '0';//将1或者0存入数组，但是此时数组逆序
		temp = temp / 2;
	}
	arr[i] = '\0';//添加字符串结束符
	/*字符串反转部分*/
	int left = 0;
	int right = i - 1;
	while (left < right) {
		char tem = arr[left];
		arr[left] = arr[right];
		arr[right] = tem;
		left++;
		right--;
	}
}