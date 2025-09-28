#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "ru");
	float a, b;
	printf("Введите сторону A:");
	scanf("%f", &a);
	printf("Введите сторону B:");
	scanf("%f", &b);
	printf("Площадь:%2f\n", a * b);
	printf("Периметр:%2f\n", 2 * (a + b));
	return 0;
}