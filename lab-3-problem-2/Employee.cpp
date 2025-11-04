#include "Employee.h"
#include<iostream>
using namespace std;
int Employee::employeeCount = 0;
Employee::Employee() :name(""), idNumber(0), department(""), position("") { employeeCount++; }

Employee::Employee(string name, int idNumber, string department, string position) :name(name), idNumber(idNumber), department(department), position(position) { employeeCount++; }

Employee::Employee(int idNumber, string name, string department, string position):name(name), idNumber(idNumber), department(department), position(position) { employeeCount++; }

Employee::~Employee() {
	cout << "The object is destroyed\n";
	employeeCount--;
}


void Employee::setName(string name) {
	this->name = name;
}

void Employee::setIdNumber(int idNumber) {
	this->idNumber = idNumber;
}

void Employee::setDepartment(string department) {
	this->department = department;
}

void Employee::setPosition(string position) {
	this->position = position;
}


string Employee::getName() { return name; }
int Employee::getIdNumber() { return idNumber; }
string Employee::getDepartment() { return department; }
string Employee::getPosition() { return position; }

int Employee::getEmployeeCount() { return employeeCount; }

void Employee::display() {
	cout << "Name: " << name << endl;
	cout << "Id Number: " << idNumber << endl;
	cout << "Department: " << department<< endl;
	cout << "Position: " << position<< endl;
}


Employee::Employee(Employee& e1) {
	name = e1.name;
	idNumber = e1.idNumber;
	department = e1.department;
	position = e1.position;
	employeeCount++;
}