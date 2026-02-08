//I do this exercise on C++

#include <string>
#include <stdexcept>


// Original version


class EmployeeOld
{
public:
    std::string Name;
    double BaseSalary;
    std::string EmployeeType; // "Permanent", "Contract", "Intern"
};

class EmployeeSalaryCalculatorOld
{
public:
    double CalculateSalary(const EmployeeOld& employee)
    {
        if (employee.EmployeeType == "Permanent")
        {
            return employee.BaseSalary * 1.2; 
        }
        else if (employee.EmployeeType == "Contract")
        {
            return employee.BaseSalary * 1.1; 
        }
        else if (employee.EmployeeType == "Intern")
        {
            return employee.BaseSalary * 0.8; 
        }
        else
        {
            throw std::runtime_error("Employee type not supported");
        }
    }
};


//  Solution 


class Employee
{
public:
    std::string Name;
    double BaseSalary;
};

// "Interface" in C++ = abstract class
class ISalaryCalculator
{
public:
    virtual ~ISalaryCalculator() = default;
    virtual double CalculateSalary(const Employee& employee) const = 0;
};

class PermanentSalaryCalculator : public ISalaryCalculator
{
public:
    double CalculateSalary(const Employee& employee) const override
    {
        return employee.BaseSalary * 1.2;
    }
};

class ContractSalaryCalculator : public ISalaryCalculator
{
public:
    double CalculateSalary(const Employee& employee) const override
    {
        return employee.BaseSalary * 1.1;
    }
};

class InternSalaryCalculator : public ISalaryCalculator
{
public:
    double CalculateSalary(const Employee& employee) const override
    {
        return employee.BaseSalary * 0.8;
    }
};


class EmployeeSalaryCalculator
{
public:
    double CalculateSalary(const Employee& employee, const ISalaryCalculator& calculator) const
    {
        return calculator.CalculateSalary(employee);
    }
};
