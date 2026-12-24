#include "logic.h"

int recursion(int n, int m) {
	if (n == m) {
		return m;
	}

	return recursion(n - 1, m) + n;  

}

int sum(int n, int m) {
	if (n > m) {
		int t = m;
		m = n;
		n = t;
	}

	return recursion(m, n);

}