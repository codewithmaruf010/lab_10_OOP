//Create a class called Employee with a name, salary, and hire date as private attributes.
// With help of a friend function, calculate the total year of service.
#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int hireYear;
    float salary;
public:
    void getData() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter hire year: ";
        cin >> hireYear;

        cout << "Enter salary: ";
        cin >> salary;
    }

    friend void showService(Employee e);
};
void showService(Employee e) {

    int currentYear = 2025;
    int serviceYears = currentYear - e.hireYear;

    cout << "Name: " << e.name << endl;
    cout << "Hire Year: " << e.hireYear << endl;
    cout << "Salary: " << e.salary << endl;
    cout << "Total Years of Service: " << serviceYears << " years" << endl;
}
int main() {

    Employee emp;
    emp.getData();
    showService(emp);

    return 0;
}
