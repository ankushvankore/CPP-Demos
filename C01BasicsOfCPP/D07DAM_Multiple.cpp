#include <iostream>
using namespace std;

int main()
{
	int i;
	float total = 0, avg;
	float* rainFall = new float[7];
	//Will allocate a memory for 7 float elements
	
	for(i = 0; i < 7; i++)
	{
		cout << "Enter rainfall of day" << i+1 << ": ";
		cin >> rainFall[i];
		total = total + rainFall[i];
	}
	avg = total / 7;
	cout << "Total rainfall of the week: " << total << endl;
	cout << "Average rainfall of the week: " << avg << endl;
	
	delete[] rainFall;
	//if you have used [] in new operator while allocating memory then
	//use [] in delete operator to avoid problem of memory leackage
	
	return 0;
}
