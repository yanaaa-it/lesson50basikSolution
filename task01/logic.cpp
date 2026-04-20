#include"logic.h"

int recursion(int number) {
	if (number <= 2) {
		return number;
	}
	
	return number*recursion(number - 1);
}
int find_factorial(int number) {
	if (number <= 0) {
		return 0;
	}
	return recursion(number);
}