#include <iostream>
using namespace std;

class Human
{
protected:
	string name;
	int age;
public:
	Human(){}
	Human(string n, int a) { name = n; age = a; }
	void Print()
	{
		cout << "Name: " << name << "\nAge: " << age << endl;
	}
};

class Student :public Human
{
	int year;
	double average;
public:
	Student(){}
	Student(string n, int a, int y, double av) { name = n; age = a; year = y; average = av; }
	void Print()
	{
		Human::Print();
		cout << "\nYear: " << year << "\nAverage: " << average << endl;
	}
};

int main()
{
	Student obj;
	obj.Print();
}