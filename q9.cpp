#include <iostream>
#include <string>
using namespace std;


class Project {
public:
    string projectTitle;
    int duration;

    Project(string title = "Untitled", int dur = 0) {
        projectTitle = title;
        duration = dur;
    }
};


class Employee {
private:
    string empName;
    double salary;
    Project* project;         

public:
    static float taxRate;       

    // Constructor
    Employee(string name, double sal, Project* proj) {
        empName = name;
        salary = sal;
        project = proj;         
    }

   
    double calculateNetSalary() const {
        double net = salary - (salary * taxRate / 100);
        return net;
    }

    void showDetails() const {
        cout << "Employee Name: " << empName << endl;
        cout << "Salary: " << salary << endl;
        cout << "Net Salary: " << calculateNetSalary() << endl;
        if (project != nullptr) {
            cout << "Project: " << project->projectTitle << endl;
            cout << "Duration: " << project->duration << " months" << endl;
        } else {
            cout << "Project: None" << endl;
        }
        cout << "------------------------" << endl;
    }

   
    static void changeTaxRate(float newRate) {
        taxRate = newRate;
    }
};


float Employee::taxRate = 10.0;   

int main() {
   
    Project p1("Website Redesign", 6);
    Project p2("Mobile App Development", 12);

   
    Employee employees[3] = {
        Employee("Ali", 5000, &p1),
        Employee("Sara", 6000, &p2),
        Employee("Ahmed", 5500, &p1)
    };

    
    cout << "=== Employee Details ===\n";
    for (int i = 0; i < 3; i++) {
        employees[i].showDetails();
    }

    
    Employee::changeTaxRate(15.0);
    cout << "\n=== After Tax Rate Change ===\n";
    for (int i = 0; i < 3; i++) {
        employees[i].showDetails();
    }

    return 0;
}
