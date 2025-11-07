//Write a C++ Program To Calculate Electricity Bill Of Person using Class.
//● To Calculate Electricity Bill Of Person using Class,first we have to
 //create and call get( ) function to take input details of the customer.
//● After get( ) , we create and call a new function i.e calc_bill( )
//to calculate the total bill of the customer on the behalf of units
//consumed by the customer .
//● At last , we call the put( ) function to print or display customer
 //or person electricity bill on the screen.
//● Between 0 – 100 Unit, price 5 taka per unit
//● Between 101 – 200 Unit, price 7 taka per unit
//● Between 201 – N Unit, price 9 taka per unit

#include <iostream>
#include <string>
using namespace std;

class Bill {
private:
    string name;
    int units;
    float total;
public:
    void getUserData() {
        cout << "Enter customer name: ";
        cin >> name;
        cout << "Enter total units : ";
        cin >> units;
    }
    void calculateBill() {
        if (units <= 100)
            total = units * 5;
        else if (units <= 200)
            total=(100*5)+(units-100)*7;
        else
            total=(100*5)+(100*7)+(units-200)*9;
    }
    void showData() {
        cout << "Customer Name: "<< name << endl;
        cout << "Units Consumed: "<< units << endl;
        cout << "Total Bill: "<< total << " Taka" << endl;
    }
};
int main() {
    Bill b;
    b.getUserData();
    b.calculateBill();
    b.showData();
    return 0;
}
