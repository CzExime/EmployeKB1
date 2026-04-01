#include "Employee.hpp"

void SalariedEmpoyee::SetName(std::string name)
{
	while (true)
	{
		if (name.size() < 2 || name.size() >= 20)
		{
			std::cout << "Wrong size! 2-20 symbols\nSet new name: ";
			std::cin >> name;
		}
		else
		{
			this->name = name;
			break;
		}
	}
}

void Employee::SetName(std::string name)
{
	while (true)
	{
		if (name.size() < 2 || name.size() >= 20)
		{
			std::cout << "Wrong size! 2-20 symbols\nSet new name: ";
			std::cin >> name;
		}
		else
		{
			this->name = name;
			break;
		}
	}
}

//void Employee::SetSales(double sales)
//{
//	while (true)
//	{
//		if (sales < 0.0)
//		{
//			std::cout << "Wrong sales!\nSet new sales: ";
//			std::cin >> sales;
//		}
//		else
//		{
//			this->sales = sales;
//			break;
//		}
//	}
//}

//double Employee::GetSales() const
//{
//	return sales;
//}

Employee::Employee(std::string name, double sales)
{
	SetName(name);
	SetSalary(sales);
}

SalariedCommissionEmployee::SalariedCommissionEmployee(std::string name, double salary, double sales, double commissionRate) : Employee(name, salary)
{
	SetSales(sales);
	SetCommissionRate(commissionRate);
}

void SalariedCommissionEmployee::SetSales(double sales)  
{
	while (true)
	{
		if (sales < 0.0)
		{
			std::cout << "Wrong sales!\nSet new sales: ";
			std::cin >> sales;
		}
		else
		{
			this->sales = sales;
			break;
		}
	}
}

void SalariedCommissionEmployee::SetCommissionRate(double commissionRate)
{
	while (true)
	{
		if (commissionRate < 0.0 || commissionRate > 1.0)
		{
			std::cout << "Wrong commissionRate!\nSet new commissionRate: ";
			std::cin >> commissionRate;
		}
		else
		{
			this->commissionRate = commissionRate;
			break;
		}
	}
}

void Employee::SetSalary(double salary)
{
	while (true)
	{
		if (salary < 0.0)
		{
			std::cout << "Wrong salary!\nSet new salary: ";
			std::cin >> salary;
		}
		else
		{
			this->salary = salary;
			break;
		}
	}
}

double SalariedCommissionEmployee::GetSales() const
{
	return sales;
}

double SalariedCommissionEmployee::GetCommisiionRate() const
{
	return commissionRate;
}

/*
double SalariedCommissionEmployee::Earning() const
{
	return Employee::Earning() + sales + commissionRate;
}
*/

/*
std::string SalariedCommissionEmployee::toString() const
{
	return std::format("{}Sales: {}\nRate: {}\nTotal: {}\n", Employee::toString(), sales, commissionRate, Earning());
}
*/

SalariedEmpoyee::SalariedEmpoyee(std::string name, double sales) : Employee(name,sales)
{
	SetName(name);
	SetSales(sales);
}

/*
void Employee::SetName(std::string name)
{
	while (true)
	{
		if (name.size() < 2 || name.size() >= 20)
		{
			std::cout << "Wrong size! 2-20 symbols\nSet new name: ";
			std::cin >> name;
		}
		else
		{
			this->name = name;
			break;
		}
	}
}
*/

/*
void SalariedEmpoyee::SetSalary(double salary)
{
	while (true)
	{
		if (salary < 0.0)
		{
			std::cout << "Wrong salary!\nSet new salary: ";
			std::cin >> salary;
		}
		else
		{
			this->salary = salary;
			break;
		}
	}
}
*/

void SalariedEmpoyee::SetSales(double sales)
{
	while (true)
	{
		if (salary < 0.0)
		{
			std::cout << "Wrong sales!\nSet new sales: ";
			std::cin >> sales;
		}
		else
		{
			this->salary = sales;
			break;
		}
	}
}

std::string SalariedEmpoyee::GetName() const
{
	return name;
}

//double SalariedEmpoyee::GetSales() const
//{
//	return sales;
//}

/*
double SalariedEmpoyee::GetSalary() const
{
	return salary;
}
*/

/*
double SalariedEmpoyee::Earning() const
{
	return GetSalary();
}
*/

/*
std::string SalariedEmpoyee::toString() const
{
	return std::format("Name: {}\nSalary: {:.2f}\n", name, salary);
}
*/
