//Write a C++ program to implement a class called Student that has private member
//variables for name, class, roll number, and marks. Include friend functions to
//calculate the grade based on the marks and display the student's
//information. Also print maximum mark with help of a Maxi() function.

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int roll;
    float marks;
public:
    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }
    friend void showInfo(Student s);
    friend void findMax(Student s1, Student s2, Student s3);
};
void showInfo(Student s) {
    cout << "Name: " << s.name <<endl;
    cout << "Roll: " << s.roll <<endl;
    cout << "Marks: " << s.marks <<endl;

    if (s.marks >= 80)
        cout << "Grade: A+"  <<endl;
    else if (s.marks >= 70)
        cout << "Grade: A"  <<endl;
    else if (s.marks >= 60)
        cout << "Grade: B"  <<endl;
    else
        cout << "Grade: F"  <<endl;
}
void findMax(Student s1, Student s2, Student s3) {
    float max_Marks = s1.marks;
    if (s2.marks > max_Marks) max_Marks = s2.marks;
    if (s3.marks > max_Marks) max_Marks = s3.marks;
    cout << "\nHighest Marks: " << max_Marks << endl;
}

int main() {
    Student s1, s2, s3;

    cout << "Student 1:" << endl;
    s1.input();
    cout << "Student 2:" << endl;
    s2.input();
    cout << "Student 3:" << endl;
    s3.input();

    showInfo(s1);
    showInfo(s2);
    showInfo(s3);

    findMax(s1, s2, s3);

    return 0;
}
