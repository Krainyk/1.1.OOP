#include "Time.h"
#include <iostream>
using namespace std;


	void Time::setfirst(int f) {  // Години
		if (f >= 0) {
			first = f;
		}
		else {
			cout << "Oops, Invalid value, try again:3";
		}
	}
	void Time::setsecond(int s) {   // Хвилини
		if (s <= 59 && s >= 0) {
			second = s;
		}
		else {
			cout << "Oops, Invalid value, try again:3";
		}
	}

	void Time::Init(int f, int s) {
		setfirst(f);
		setsecond(s);
	}

	void Time::Read() {
		int f, s;
		cout << "Enter first: ";
		cin >> f;
		cout << "Enter second: ";
		cin >> s;
		Init(f, s);
	}

	void Time::Display() const {
		cout << first << " hours and " << second << " minutes" << endl;
	}

	int Time::minutes() const {
		return first * 60 + second;
	}

Time makeTime(int f, int s) {
	if (f < 0 || s > 0 || s > 59) {
		cout << "Invalid data";
		exit(1);
	}
	Time t;
	t.Init(f, s);
	return t;
}