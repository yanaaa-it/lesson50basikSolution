#include"util.h"

int main() {
	int N;
	int number;

	cout << "input 1, 2 or 3:";
	cin >> number;
	cout << "Input number:";
	cin >> N;

	if (number == 1) {
		int factorial = find_factorial(N);
		print("factorial --->" + to_string(factorial));
	}
	else if (number == 2) {
		string to_N = to_N_element(N);
		print("numbers to N element-->" + to_N);
	}
	else if (number == 3) {
		string not_exceeding = not_exceeding_value(N);
		print("numbers not exceeding value N--> " + not_exceeding);
	}
	else { print("Error"); }


	return 0;
}