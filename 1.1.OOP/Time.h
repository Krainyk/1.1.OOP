#pragma once
class Time {
private:
	int first;
	int second;

public:
	int getfirst() const { return first; }
	int getsecond() const { return second; }
	void setfirst(int f);
	void setsecond(int s);
	void Init(int f, int s);
	void Read();
	void Display() const;
	int minutes() const;
};

Time makeTime(int f, int s);