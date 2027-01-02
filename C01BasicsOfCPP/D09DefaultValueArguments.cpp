#include <iostream>
using namespace std;

void displayNumbers(int n1, int n2, int n3)
{
	cout << "No1: " << n1 << endl;
	cout << "No2: " << n2 << endl;
	cout << "No3: " << n3 << endl;
	cout << "----------------------------" << endl;
}

int main()
{
	void displayNumbers(int = 8, int = 0, int = 5);
	
	displayNumbers(10, 20, 30);		//10, 20, 30
	displayNumbers(88, 99);			//88, 99, 5
	displayNumbers(7);				//7, 0, 5
	//displayNumbers(9, , 7);			//Not allowed
	displayNumbers();				//8, 0, 5
	//displayNumbers(, 66, 77);
	
	return 0;
}
