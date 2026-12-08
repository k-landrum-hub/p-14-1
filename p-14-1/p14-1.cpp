/*
* Korbin Landrum
* Arrays and pointers
* Dec 3 2026
*/

#include<iostream>
using namespace std;

double average(double* a, int size);
double* maximum(double* a, int size);
double* minimum(double* a, int size);

int main() {
	const int CAPACITY  = 100;
	double values[CAPACITY];
	int size = 0;

	cout << "Enter size of array: ";
	cin >> size;

	if (size < 0 || size > CAPACITY) {
		cout << "Size must be between 0 and 100.";
		return 1;
	}

	if (size > 0) {
		cout << "Enter " << size << " floating point values: ";
		for (int i = 0; i < size; i++) {
			cin >> values[i];
		}
	}

	double avg = average(values, size);
	double* maxPtr = maximum(values, size);
	//double* minPtr = minimum(values, size);

	cout << "Average is " << avg << '\n';

	if (maxPtr != nullptr) {
		cout << "Maximum value is element #" << (maxPtr - values)
			<< ": " << *maxPtr << '\n';
	}

	/*if (minPtr != nullptr) {
		cout << "Minimum value is element #" << (minPtr - values)
			<< ": " << *minPtr << '\n';
	}

	return 0;*/
}

double average(double* a, int size) {
	double total = 0;
	for (int i = 0; i < size; i++) {
		total += a[i];
	}
	return total/size;
}

double* maximum(double* a, int size) {
	double* maxPtr = a;
	for (int i = 1; i < size; i++) {
		if (*maxPtr < a[i]) {
			maxPtr = &a[i];
		}
	}
	return maxPtr;
}

/*double* minimum(double* a, int size) {
	double* minPtr = a;
	for (int i = 1; i < size; i++) {
		if (*minPtr > a[i]) {
			minPtr = &a[i];
		}
	}
	return minPtr;
}*/
