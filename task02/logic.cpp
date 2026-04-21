#include"logic.h"

int recursion(int number) {
	
	if (number == 1) {
		return 0;
	}
	if (number == 2) {
		return 1;
	}
	return recursion(number - 1) + recursion(number - 2);
}

string to_N_element(int number) {
	string result;
	for (int i = 1; i <= number; i++)
	{
		result +=to_string(recursion(i))+" ";
	}
	return result;
}
string not_exceeding_value(int number) {
	string result;
	for (int i = 1; recursion(i) <= number; i++)
	{
		result += to_string(recursion(i)) + " ";
	}
	return result;
}
