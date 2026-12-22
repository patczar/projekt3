#include <stdio.h>

int main()
{
	int x = 100;
	printf("Hello world\n");
	printf("Wartość liczby: %04d\n", x);
	double pole_kola = x*x*3.1416;
	printf("pole koła: %.3f", pole_kola);

	return 0;
}
