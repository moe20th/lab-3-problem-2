#include <iostream>
#include "Employee.h"
using namespace std;

int main(){
	Employee e1("Susan Meyers", 47899, "Accounting", "Vice President");
	cout << e1.getEmployeeCount() << endl;
	Employee e2(55505, "Mark Jones");
	cout << e2.getEmployeeCount() << endl;
	e2.setDepartment("IT");
	e2.setPosition("Programmer");
	Employee e3 = e1;
	cout << e3.getEmployeeCount() << endl;
	e3.setName("John Doe");


	e1.display();
	cout << "===========\n";
	e2.display();
	cout << "===========\n";
	e3.display();

}

