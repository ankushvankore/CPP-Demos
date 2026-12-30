#include <iostream>
using namespace std;

void swapNumbers(int& n1, int& n2)	//n1 & n2 are references of no1 & no2
{
	int temp = n1;
	n1 = n2;
	n2 = temp;
}

int main()
{
	int no1 = 10, no2 = 20;
	
	swapNumbers(no1, no2);
	cout << "After swaping" << endl << "No1: " << no1 << endl << "No2: " << no2 << endl;

	return 0;	
}
