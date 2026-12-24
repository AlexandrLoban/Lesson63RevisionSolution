#include "logic.h"

int recursion(int number) {
	if (number == 1) {
		return number;
	}

	return recursion(number-1) + number;

}

int sum(int number) {
	if (number < 1) {
		return -1;
	}

	return recursion(number);
}