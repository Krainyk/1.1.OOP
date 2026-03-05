#include "Time.h"
#include <iostream>
using namespace std;

int main() {
	Time t1;
	t1.Read();
	t1.Display();
	cout << "Total minutes: " << t1.minutes() << endl;
	Time t2 = makeTime(2, 30);
	t2.Display();
	cout << "Total minutes: " << t2.minutes() << endl;
	return 0;
}
