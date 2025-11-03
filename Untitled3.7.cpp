#include <iostream>
using namespace std;

int main() 
{
    int age;
    float purchaseAmount;
    int eligible;

    cout << "Enter customer's age: ";
    cin >> age;

    cout << "Enter total purchase amount (in PKR): ";
    cin >> purchaseAmount;

    if (age > 50 || purchaseAmount > 20000) {
        eligible = 1;
    } else {
        eligible = 0;
    }

    cout << "Eligible for discount? " << eligible << endl;

    return 0;
                                                                                                                                                                       
}

