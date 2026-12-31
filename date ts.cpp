#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//定义全局变量
int date;
int month;
/*判断是否是闰年*/
int leapYears(int year) {//四年一闰，百年不润，四百年闰
	if ((year % 4 == 0 && year % 100 != 0) || (year % 100 == 0)) 
		return 1;
	else
		return 0;
}
/*日期转换天数部分*/
int dateToDays(int year,int month,int day)
{
	int daysOfMonth[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	//区分闰年，2月有29天
	if (leapYears(year) == 1)
		daysOfMonth[1] = 29;//数组从0开始计数，2月
	int days = 0;
	int i;
	for (i = 0;i < month - 1;i++) {
		days += daysOfMonth[i];
	}
	days = days + day;//day表示现在这个月的天数
	return days;
 }

/*指定年份和天数给出日期*/
void daysToDate(int year, int days)
{
	int daysOfMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	// 区分闰年，2月有29天
	if (leapYears(year) == 1) {
		daysOfMonth[1] = 29;
	}
	int j = 0;
	while (days > daysOfMonth[j]) 
	{
		days = days - daysOfMonth[j]; // 减去当前月的天数
		j++;                          // 月份索引加1
	}

	month = j + 1;
	date = days;
}

int main()
{
	while(1) {            //条件永远为true，无限循环，直到用户输入正确
		int mode = 0;
		printf("请选择模式:");
		printf("\n1.日期转换成天数；\n2.指定年份和第几天求出日期\n");
		scanf("%d", &mode);

		if (mode == 1)
		{
			int year, m, day;
			printf("请输入 年 月 日（用一个空格隔开）");
			scanf("%d %d %d", &year, &m, &day);
			int result = dateToDays(year, m, day);
			printf("是 %d 年的第 %d 天", year,result);
		}
		else if (mode == 2)
		{
			int year, days;
			printf("年份： 第几天： （用一个空格隔开）");
			scanf("%d %d", &year, &days);
			int max = leapYears(year) ? 366 : 365;
			if (days < 0 || days > max)
				printf("日期输入错误，该年天数在1到%d之间", max);
			else {
				daysToDate(year, days);
				printf("这一天是%d月%d日",month,date);
			}
		}
		else
		{
			printf("输入错误，请从1和2中选择输入");
			continue;//跳回循环开头
		}

		return 0;
	}

}


