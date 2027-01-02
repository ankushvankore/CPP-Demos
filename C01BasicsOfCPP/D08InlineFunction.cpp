#include <iostream>
#define PI 3.142
#define AREA(r) PI * r * r
using namespace std;

inline float areaOfCircle(int r)
{
	return PI * r * r;
}

int main()
{
	int rd = 5;
	float area = areaOfCircle(rd);
	
	cout << "Area of Circle: " << area << endl;
	
	return 0;
}
