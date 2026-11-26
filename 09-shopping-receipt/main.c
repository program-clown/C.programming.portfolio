#define _CRT_SECURE_NO_WARNINGS
#define TAX_RATE 0.13
#include<stdio.h>


int main() {
	double fp;
	double pr;
	int q;
	char n[20];
	double tax;
	double pp;
	char op;


	printf("What do you want to buy?\n");
	scanf(" %s", &n);
	printf("How many do you want to buy?\n");
	scanf(" %d", &q);
	do {
		printf("Invalid quantity!\n");
		scanf("%d", &q);
	} while (q <= 0);
	printf("What price for each?\n");
	scanf(" %lf", &pr);
	if (pr <=  0) {
		printf("Invalid price\n");
		while (pr <= 0) {
			printf("Enter valid price\n");
			scanf("%lf", &pr);
		}
	}
	printf("Do you want to see a Receipt? Y/N: ");
	scanf(" %c", &op);
	if (op == 'Y' || op == 'y') {
		fp = pr * q;
		tax = fp * TAX_RATE;
		pp = fp + tax;
		printf("===== RECEIPT =====\n");
		printf("Item: %s\n", n);
		printf("Price: %.2lf\n", pr);
		printf("Quantity: %d\n", q);
		printf("-------------------\n");
		printf("Total: %.2lf\n", fp);
		printf("Tax (13%%): %.2lf\n", tax);
		printf("TO PAY: %.2lf\n", pp);
		printf("===================\n");
	}
	else {
		printf("Have a good day");
	}
	return 0;

}
