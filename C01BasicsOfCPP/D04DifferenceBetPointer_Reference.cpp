#include <iostream>
using namespace std;

int main()
{
	int no1 = 55, no2 = 85;
	
	int* ptr = &no1;
	cout << "value: " << *ptr << endl;
	ptr = &no2;
	cout << "value: " << *ptr << endl;
	
	int& ref = no1;
	cout << "Value via reference: " << ref << endl;
	//int& ref = no2;
	
	return 0;
}
