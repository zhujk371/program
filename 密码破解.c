#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	char s[51];
	int n = 0;
	int i;
	scanf("%d", &n);
	while (getchar() != '\n');//等待换行符
	fgets(s, sizeof(s), stdin);
	for (i = 0;s[i] != '\0';i++) {
		if (s[i] >= 'a' && s[i] <= 'z') {
			s[i] = (s[i] - 'a' + n) % 26 +'a';
		}
	}
	puts(s);

	return 0;
}