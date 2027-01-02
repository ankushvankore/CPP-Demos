#include <iostream>
using namespace std;

/*
Function Overloading
These are the method with same name but different signature
Function Signature
1. No of arguments passed to the function
2. Data type/s of arguments passed to the function
3. Sequence of arguments passed to the function
*/

void calculateAddition(int n1, int n2)
{
	int ans = n1 + n2;
	cout << "Addition: " << ans << endl;
}

void calculateAddition(int n1, int n2, int n3)
{
	int ans = n1 + n2 + n3;
	cout << "Addition: " << ans << endl;
}

void calculateAddition(float n1, float n2)
{
	float ans = n1 + n2;
	cout << "Addition: " << ans << endl;
}

void calculateAddition(int n1, float n2)
{
	float ans = n1 + n2;
	cout << "Addition: " << ans << endl;
}

void calculateAddition(float n1, int n2)
{
	float ans = n1 + n2;
	cout << "Addition: " << ans << endl;
}

int main()
{
	calculateAddition(10, 20);
	calculateAddition(10, 20, 30);
	calculateAddition(1.1f, 2.2f);
	calculateAddition(9, 2.2f);
	calculateAddition(5.5f, 6);
	
	return 0;	
}
