#include <iostream>
#include "Triangle.h"

using namespace std;

int main()
{
	cout << "Test 1: makeTriangle(3, 4, 5)" << endl;
	Triangle t1 = makeTriangle(3, 4, 5);
	t1.Display();

	cout << "\nTest 2: Read from keyboard" << endl;
	Triangle t2;
	t2.Read();
	t2.Display();

	return 0;
}