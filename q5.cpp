#include <iostream>
#include <string>
using namespace std;

class Department {
public:
    string name;
    string code;

    Department() {}   
    Department(string n, string c) {
        name = n;
        code = c;
    }
};


class Student {
public:
    string name;
    int age;
    Department dept;   

    Student() {}   

    Student(string n, int a, string dName, string dCode)
        : dept(dName, dCode) {
        name = n;
        age = a;
    }

    void showData() {
        cout << "Student Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Department Name: " << dept.name << endl;
        cout << "Department Code: " << dept.code << endl;
        cout << "-------------------------" << endl;
    }
};

int main() {
   
    Student students[3] = {
        Student("Ali", 20, "Computer Science", "CS101"),
        Student("Sara", 21, "Electrical Engineering", "EE202"),
        Student("Ahmed", 22, "Business Administration", "BA303")
    };

   
    for (int i = 0; i < 3; i++) {
        students[i].showData();
    }

    return 0;
}
