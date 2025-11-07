//Base class name is student and that have private data Name, ID & Mark.
//Print that information with help of a derived class named Result.
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int id;
    float mark;

public:
    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter mark: ";
        cin >> mark;
    }
    friend class Result;
};
class Result : public Student {
public:
    void display(Student s) {
        cout << "Name: " << s.name << endl;
        cout << "ID: " << s.id << endl;
        cout << "Mark: " << s.mark << endl;
    }
};
int main() {
    Student s;
    s.input();

    Result r;
    r.display(s);
    return 0;
}
