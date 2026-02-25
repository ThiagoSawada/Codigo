#include <stdio.h>
int main() {
	float valor, gorjeta, total;

	printf("digite o valor da conta: ");
	scanf("%f", &valor);

	gorjeta = valor * 0.10;
	total = valor + gorjeta;

	printf("o valor total com a gorjeta de 10 porcento e: R$%.2f\n", total);
    system("pause");
    return 0;
}
