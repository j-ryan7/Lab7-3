/*
Jaden Ryan
3/19/2026

Program Description: Use boolean formulas to determine if nummbers are the same, different, or in order.
*/
#include<iostream>
using namespace std;

bool allTheSame(int x, int y, int z) {	//This function determines if they're all the same
	bool Same = true;				//This variable will be returned
	Same = ((x == y) && (y == z));		//If x is equal to y, and y is equal to z, then same is true. If not, it's false
	return Same;			//Return the variable
}
bool allDifferent(int x, int y, int z) {	//This function determines if they're all different
	bool Different = true;			//This variable will be returned
	Different = ((x != y) && (y != z));		//If x is not equal to y, and y is not equal to z, then different is true. If not, it's false
	return Different;			//Return the variable
}
bool sorted(int x, int y, int z) {		//This function determines if they're all sorted
	bool Sorted = true;			//This variable will be returned
	Sorted = ((x <= y) && (y <= z));		//If x is less than or equal to y, and y is less than or equal to z, then Sorted is true. If not, false
	return Sorted;		//Return the variable
}

int main() {
	int number1;		//Stores the first number
	int number2;		//Stores the second
	int number3;		//Stores the third
	bool same = true;	//Stores if they're the same or not
	bool different = true;		//Stores if they're different or not
	bool Sorted = true;		//Stores if they're sorted or not

	cout << "Enter three numbers or Q to quit: ";	//Asks the user for three values
	cin >> number1;
	cin >> number2;
	cin >> number3;
	if (cin.fail()) {		//If a letter(such as Q) is put instead of a number, cin fails, and we end the program
		return 0;
	}

	same = allTheSame(number1, number2, number3);		//Uses the above function to tell if they're the same
	if (same == true) {
		cout << "Numbers are all the same." << endl;		//If they are the same, then it's true, and we say they're the same
	}
	else {
		cout << "Numbers are not all the same." << endl;		//If not, we say they aren't the same
	}
	different = allDifferent(number1, number2, number3);	//Uses the above function to tell if they're different
	if (different == true) {					
		cout << "Numbers are all different." << endl;		//If they are different, then it's true, and we say they're different
	}
	else {
		cout << "Numbers are not all different." << endl;		//If not, we say they aren't different
	}
	Sorted = sorted(number1, number2, number3);		//Uses the above function to tell if they're different
	if (Sorted == true) {
		cout << "Numbers are sorted.";			//If they are sorted, it's true, and we say they're sorted
	}
	else {
		cout << "Numbers are not sorted.";		//If not, we say they aren't sorted
	}
	return 0;
}