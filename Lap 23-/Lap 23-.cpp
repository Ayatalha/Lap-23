// Lap 23-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int n;
	int cube = 0;
	cout << "Enter the number you want: ";
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cube = i * i * i;
		cout << "the number =" << i << "| his cube =" << cube<<endl;
	}


}


