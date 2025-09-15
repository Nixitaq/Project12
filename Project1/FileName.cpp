#include <iostream>
using namespace std;

class car
{
	char* model;
	double price;
	int year;
public:
	car (const char* mod, double pr, int yr)
	{
		model = new char[strlen(mod) + 1];
		strcpy_s(model, strlen(mod) + 1, mod);
		year = yr;
		price = pr;
	}
	void Print()
	{
		cout << "Model:" << model << "\tPrice: " << price << "\tYear: " << year << endl;
	}
	~car()
	{
		cout << "Dectructor";
		delete[] model;
	}
};

int main()
{
	car obj1("BMW", 90000, 2024);
	obj1.Print();
}