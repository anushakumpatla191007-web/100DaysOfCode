#include<iostream>

using namespace std;

int main()
{
	int x, y;
	cout << "Enter x and y values:";
	cin >> x >> y;  // Reading x and y 
	if (x > y)      // Condition
	{
		cout << x << " is larger.";   // print x if larger
	}
	else
	{
		cout << y << " is larger.";  // print y if larger
	} 
	return 0;
}
