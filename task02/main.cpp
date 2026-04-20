#include"util.h"

int main() {
	int number;

	cout << "input number:";
	cin >> number;

	int factorial = find_factorial(number);
	print("factorial --->" + to_string(factorial));

	return 0;
}