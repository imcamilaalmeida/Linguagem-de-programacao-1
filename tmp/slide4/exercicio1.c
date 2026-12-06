#include <stdio.h>

int eh_primo(int n) {
	for (int i = 2; i < n; i++) {
		if (n % i == 0) {
			return 0;
		}
	}
	return 1;
}

int main(void) {
	int n;
	scanf("%d", &n);
	if (eh_primo(n)) {
		printf("%d é primo", n);
	} else {
		printf("%d não é primo", n);
	}
	return 0;
}