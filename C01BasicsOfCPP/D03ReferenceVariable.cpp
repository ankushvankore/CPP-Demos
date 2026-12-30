#include <iostream>
using namespace std;

int main()
{
	int no = 37;
	int& ref = no;
	//ref will be treated as a reference variable for a variable no
	//No saperate memory will be allocated for this reference
	cout << "Number: " << no << endl;
	cout << "Reference: " << ref << endl;
	
	no++;
	cout << "After increment of no" << endl;
	cout << "Number: " << no << endl;
	cout << "Reference: " << ref << endl;
	cout << "-------------------------------" << endl;
	
	no = 88;
	cout << "After changing the value" << endl;
	cout << "Number: " << no << endl;
	cout << "Reference: " << ref << endl;
	cout << "-------------------------------" << endl;
	
	ref = 65;
	cout << "After changing reference" << endl;
	cout << "Number: " << no << endl;
	cout << "Reference: " << ref << endl;
	cout << "-------------------------------" << endl;
	
	return 0;
}
