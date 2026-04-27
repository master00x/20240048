#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <bits/stdc++.h>
using namespace std;

//Model
class Employee {
private:
    string name;
    int id;
    string department;
    double salary;

public:
    Employee() {
        name = "";
        id = 0;
        department = "";
        salary = 0;
    }

    Employee(string name, int id, string department, double salary) {
        this->name = name;
        this->id = id;
        this->department = department;
        this->salary = salary;
    }

    // Getters
    int getId() const {
        return id;
    }
    string getname() const {
        return name;
    }
    string getdepartment() const {
        return department;
    }
    double getsalary() const {
        return salary;
    }

    // Setters
    void setid(int id) {
        this->id = id;
    }
    void setname(string name) {
        this->name = name;
    }
    void setdepartment(string department) {
        this->department = department; }
    void setsalary(double salary) {
        this->salary = salary;
    }
};

#endif