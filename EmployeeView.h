#ifndef EMPLOYEEVIEW_H
#define EMPLOYEEVIEW_H
#include "Employee.h"
//View
class EmployeesView {
public:
    void displayMenu() {
        cout << "\nMenu" << endl;
        cout << "1. Add Employee" << endl;
        cout << "2. View Employees" << endl;
        cout << "3. Edit Employees" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
    }

    Employee addEmployee() {
        int id;
        string name;
        string department;
        double salary;

        cout << "id: ";
        cin >> id;
        cin.ignore();

        cout << "name: ";
        getline(cin, name);

        cout << "department: ";
        getline(cin, department);

        cout << "salary: ";
        cin >> salary;

        return Employee(name, id, department, salary);
    }

    void viewEmployees(const vector<Employee>& employees) {
        if (employees.empty()) {
            cout << "No employees found." << endl;
            return;
        }
        for (const auto& emp : employees) {
            cout << "id: " << emp.getId() << endl;
            cout << "name: " << emp.getname() << endl;
            cout << "department: " << emp.getdepartment() << endl;
            cout << "salary: " << emp.getsalary() << endl;
            cout << "---" << endl;
        }
    }

    int getIdInput() {
        int id;
        cout << "Enter Employee ID to edit: ";
        cin >> id;
        return id;
    }

    Employee editEmployees(const Employee& current) {
        string name;
        string department;
        double salary;

        cin.ignore();
        cout << "New Name: ";
        getline(cin, name);

        cout << "New Department: ";
        getline(cin, department);

        cout << "New Salary: ";
        cin >> salary;

        return Employee(name, current.getId(), department, salary);
    }
};
#endif