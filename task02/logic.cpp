#include"logic.h"

int recursion(int number) {
	if (number == 1) {
		return 0;
	}
	if (number == 2) {
		return 1;
	}

	return recursion(number - 1) * recursion(number - 2);
}
int find_factorial(int number) {
	if (number <= 0) {
		return -1;
	}
	return recursion(number);
}