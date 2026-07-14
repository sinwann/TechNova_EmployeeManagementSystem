#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Employee {
private:
    int id;
    string name;
    string role;
    double salary;

public:
    Employee(int empId, string empName, string empRole, double empSalary) {
        id = empId;
        name = empName;
        role = empRole;
        salary = empSalary;
    }

    void displayRecord() const {
        cout << "\nID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: " << role << endl;
        cout << "Monthly Salary: $" << salary << endl;
        cout << "-------------------------" << endl;
    }
};

int main() {
    vector<Employee> employeeList;
    int choice;

    do {
        cout << "\n===== EMPLOYEE MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Employee" << endl;
        cout << "2. Display All Employees" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name, role;
            double salary;

            cout << "Enter Employee ID: ";
            cin >> id;
            cin.ignore();

            cout << "Enter Employee Name: ";
            getline(cin, name);

            cout << "Enter Job Role/Designation: ";
            getline(cin, role);

            cout << "Enter Monthly Salary: ";
            cin >> salary;

            Employee newEmployee(id, name, role, salary);
            employeeList.push_back(newEmployee);

            cout << "\nSuccess: Employee added successfully!" << endl;
        }
        else if (choice == 2) {
            cout << "\n--- CURRENT EMPLOYEE RECORDS ---" << endl;
            if (employeeList.empty()) {
                cout << "No records found. Please add an employee first!" << endl;
            } else {
                for (int i = 0; i < employeeList.size(); i++) {
                    employeeList[i].displayRecord();
                }
            }
        }
        else if (choice == 3) {
            cout << "\nExiting program. Goodbye!" << endl;
        }
        else {
            cout << "\nInvalid choice! Please enter 1, 2, or 3." << endl;
        }
    } while (choice != 3);

    return 0;
}
