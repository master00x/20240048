#ifndef EMPLOYEECONTROLLER_H
#define EMPLOYEECONTROLLER_H
#include "EmployeeView.h"
//Controller
class EmployeesController {
private:
    vector<Employee> employees;
    EmployeesView view;

    int findIndexById(int id) {
        for (int i = 0; i < employees.size(); i++) {
            if (employees[i].getId() == id)
                return i;
        }
        return -1;
    }

public:
    void addEmployee() {
        Employee emp = view.addEmployee();
        employees.push_back(emp);
    }

    void viewEmployees() {
        view.viewEmployees(employees);
    }

    void editEmployees() {
        int id = view.getIdInput();
        int index = findIndexById(id);
        if (index == -1) {
            cout << "Employee not found!" << endl;
            return;
        }
        Employee updated = view.editEmployees(employees[index]);
        employees[index] = updated;
    }

    void run() {
        int choice;
        do {
            view.displayMenu();
            cin >> choice;
            switch (choice) {
                case 1: addEmployee(); break;
                case 2: viewEmployees(); break;
                case 3: editEmployees(); break;
            }
        } while (choice != 0);
    }
};
#endif