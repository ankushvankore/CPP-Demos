#include <iostream>
using namespace std;

int main()
{
	const int no1 = 8;
	//no1 = 9;
	//no1++;
	
	int no2 = 77;
	const int* ptr = &no2;
	no2 = 8;
	
	//*ptr = 55;
	cout << *ptr << endl;;
	//(*ptr)++;
	cout << *ptr << endl;
	
	int no3 = 52;
	int* const ptr1 = &no3;
	//ptr1 = &no2;
	*ptr1 = 99;
	cout << *ptr1 << endl;
	
	int no4 = 47;
	const int* const ptr3 = &no4;
	//*ptr = 99;
	//ptr3 = &no2;
	
	return 0;
}
