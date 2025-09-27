#pragma once
#include <iostream>
#include <string>
using namespace std;

class Magazine
{
	string name;
	string description;
	string tell;
	string email;
	int year;
	static int count;
public:
	Magazine();
	Magazine(string n, string d, string t, string e, int y);
	void Input();
	void Print();

	void SetName(string n);
	void SetDescription(string d);
	void SetTell(string t);
	void SetEmail(string e);
	void SetYear(int y);

	string GetName();
	string GetDescription();
	string GetTell();
	string GetEmail();
	int GetYear();

	static void PrintCount();
};

Magazine::Magazine()
{
	year = 0;
}

inline Magazine::Magazine(string n, string d, string t, string e, int y)
{
	name = n;
	description = d;
	tell = t;
	email = e;
	year = y;
	count++;
}

inline void Magazine::Input()
{
	char buff[100];
	cout << "Enter name: " << endl;
	cin.getline(buff, 100);
	name = buff;
	cout << "Enter description: " << endl;
	cin.getline(buff, 100);
	description = buff;
	cout << "Enter tell: " << endl;
	cin.getline(buff, 100);
	tell = buff;
	cout << "Enter email: " << endl;
	cin.getline(buff, 100);
	email = buff;
	cout << "Enter year: " << endl;
	cin >> year;
	count++;
}

inline void Magazine::Print()
{
	cout << "Name: " << name << "\t" << "Description: " << description << "\t" << "Tell: " << tell << "\t" << "Email: " << email << "\t" << "Year: " << year << endl;
}

inline void Magazine::SetName(string n)
{
	name = n;
}

inline void Magazine::SetDescription(string d)
{
	description = d;
}

inline void Magazine::SetTell(string t)
{
	tell = t;
}

inline void Magazine::SetEmail(string e)
{
	email = e;
}

inline void Magazine::SetYear(int y)
{
	if (y > 0)
	{
		year = y;
	}
}

inline string Magazine::GetName()
{
	return name;
}

inline string Magazine::GetDescription()
{
	return description;
}

inline string Magazine::GetTell()
{
	return tell;
}

inline string Magazine::GetEmail()
{
	return email;
}

inline int Magazine::GetYear()
{
	return year;
}

int Magazine::count = 0;
inline void Magazine::PrintCount()
{
	cout << "Count: " << count << endl;
}
