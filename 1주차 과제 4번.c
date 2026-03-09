#include <stdio.h>
#pragma warning(disable:4996)

int main() {

	int N;
	scanf("%d", &N);
	int a[1000];
	int max = -1000000, min = 1000000;
	for (int i = 0; i < N; i++) {
		scanf("%d", &a[i]);
		if (max < a[i]) {
			max = a[i];
		}
		if (min > a[i]) {
			min = a[i];
		}
	}
	printf("%d %d", min, max);

	return 0;
}