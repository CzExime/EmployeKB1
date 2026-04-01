#ifndef _EMPLOYEE_HPP_
#define _EMPLOYEE_HPP_

#include <iostream>
#include <Windows.h>
#include <string>
#include <format>

class Employee
{
public:

	Employee(std::string name, double salary);

	//void SetSales(double sales);
	void SetCommissionRate(double commissionRate);

	void SetSalary(double salary);
	//double GetSales() const;
	double GetCommisiionRate() const;

	void SetName(std::string name);
	std::string GetName() const;

	virtual double Earning() const = 0;
	virtual std::string toString() const { return std::format("Name: {}\nSalary: {:.2f}\n", name, salary); };

	virtual std::string PrintEarning() const { return std::format("Я человек. Моя зарплата: {}\n", Earning()); }


protected:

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

	double Earning() const override { return salary + sales * commissionRate; };
	std::string toString() const { return std::format("{}Sales: {}\nRate: {}\nTotal: {}\n", Employee::toString(), salary, sales, commissionRate, Earning()); };

	std::string PrintEarning() const override { return std::format("Я человек с коффициентом. Моя зарплата: {}\n", Earning());}

protected:
	double sales = 0.0;
	double commissionRate = 0.0;

};

class SalariedEmpoyee : public Employee
{
public:

	SalariedEmpoyee(std::string name, double sales);

	void SetName(std::string name);
	//void SetSalary(double salary);
	void SetSales(double sales);

	std::string GetName() const;
	double GetSales() const;
	//double GetSalary() const;

	double Earning() const override { return salary; };
	std::string toString() const { return std::format("Name: {}\nSalary: {:.2f}\n", name, salary); };

	std::string PrintEarning() const override { return std::format("Я человек. Моя зарплата: {}\n", Earning()); }

private:

};

class EarningServis
{
public:

	void StartEarning(const Employee* obj)
	{
		std::cout << obj->PrintEarning() << "Я работаю!\n\n";
	}

private:

};


#endif // !_EMPLOYEE_HPP_