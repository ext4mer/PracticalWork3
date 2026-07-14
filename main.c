#include <stdio.h>

int main() {
	int p;
	scanf("%d", &p);
	
	long long a[31], b[31];
	
	a[1] = 2;
	b[1] = 0;
	
	for (int i = 2; i <= p; i++) {
		a[i] = a[i - 1] + b[i - 1];
		b[i] = a[i - 1];
	}
	
	printf("%lld\n", a[p] + b[p]);
	
	return 0;
}
