#ifndef _EMPLOYEE_HPP_
#define _EMPLOYEE_HPP_

#include <iostream>
#include <Windows.h>
#include <string>
#include <format>

class Employee
{
public:
	Employee() {}

	void SetSales(double sales);
	void SetCommissionRate(double commissionRate);

	double GetSales() const;
	double GetCommisiionRate() const;

	double Earning() const;
	std::string toString() const;


protected:

	double sales = 0.0;
	double commissionRate = 0.0;

	std::string name{};
	double salary = 0.0;

};

class SalariedCommissionEmployee : public Employee
{
public:

	SalariedCommissionEmployee(std::string name, double salary, double sales, double commissionRate);

	void SetSales(double sales);
	void SetCommissionRate(double commissionRate);

	double GetSales() const;
	double GetCommisiionRate() const;

	double Earning() const;
	std::string toString() const;

private:
	double sales = 0.0;
	double commissionRate = 0.0;

};

class SalariedEmpoyee : public Employee
{
public:

	SalariedEmpoyee(std::string name, double salary);

	void SetName(std::string name);
	void SetSalary(double salary);

	std::string GetName() const;
	double GetSalary() const;

	double Earning() const;
	std::string toString() const;


private:

	std::string name{};
	double salary = 0.0;

};


#endif // !_EMPLOYEE_HPP_