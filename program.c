#include <stdio.h>

int main()
{
	int x = 100;
	printf("Hello world\n");
	printf("Wartość liczby: %04d\n", x);
	double pole_kola = x*x*3.1416;
	int pole_kwadratu = x*x;
	printf("pole koła: %.3f", pole_kola);
	printf("pole kwadratu: %d\n", pole_kwadratu);

	return 0;
}
