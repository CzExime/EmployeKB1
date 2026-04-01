#include "Employee.hpp"

SalariedCommissionEmployee::SalariedCommissionEmployee(std::string name, double salary, double sales, double commissionRate) 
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

double SalariedCommissionEmployee::GetSales() const
{
	return sales;
}

double SalariedCommissionEmployee::GetCommisiionRate() const
{
	return commissionRate;
}

double SalariedCommissionEmployee::Earning() const
{
	return SalariedEmpoyee::Earning() + sales + commissionRate;
}

std::string SalariedCommissionEmployee::toString() const
{
	return std::format("{}Sales: {}\nRate: {}\nTotal: {}\n", SalariedEmpoyee::toString(), sales, commissionRate, Earning());
}

SalariedEmpoyee::SalariedEmpoyee(std::string name, double salary)
{
	SetName(name);
	SetSalary(salary);
}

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

std::string SalariedEmpoyee::GetName() const
{
	return name;
}

double SalariedEmpoyee::GetSalary() const
{
	return salary;
}

double SalariedEmpoyee::Earning() const
{
	return GetSalary();
}

std::string SalariedEmpoyee::toString() const
{
	return std::format("Name: {}\nSalary: {:.2f}\n", name, salary);
}
