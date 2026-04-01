#include "Employee.hpp"

void PrintEarningInfo(const Employee* obj);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	
	/*
	SalariedEmpoyee one("Alex", -10000);
	std::cout << one.toString();

	SalariedCommissionEmployee two("Alex", 2000, 10000000, 0.3);
	std::cout << two.toString();
	*/

	SalariedEmpoyee Ione("Alex", 2500);
	SalariedCommissionEmployee Oone("Felix", 435500, 25000 ,0.88);

	EarningServis a, b;
	a.StartEarning(&Ione);
	b.StartEarning(&Oone);

	return 0;
}

void PrintEarningInfo(const Employee* obj)
{
	std::cout << obj->PrintEarning();
}
