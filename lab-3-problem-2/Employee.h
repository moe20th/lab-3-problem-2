#pragma once
#include<string>
using namespace std;
class Employee
{
private:
	string name;
	int idNumber;
	string department;
	string position;
	static int employeeCount;
public:
	Employee();
	Employee(string name, int idNumber, string department, string position);
	Employee(int idNumber, string name,  string department = "", string position = "");
	~Employee();

	void setName(string name);
	void setIdNumber(int idNumber);
	void setDepartment(string department);
	void setPosition(string position);

	string getName();
	int getIdNumber();
	string getDepartment();
	string getPosition();

	static int getEmployeeCount();

	void display();

	Employee(Employee& e1);
};

