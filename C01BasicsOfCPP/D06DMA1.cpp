#include <iostream>
using namespace std;

int main()
{
	int* ptr = new int;
	//Will allocate a memory for one integer
	*ptr = 5;
	cout << "Value: " << *ptr << endl;
	
	delete ptr;
	
	return 0;
}
