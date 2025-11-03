#include <iostream>
using namespace std;

int main() 
{
    char ch1, ch2, ch3;
    int ascii1, ascii2, ascii3, sum;

    cout << "Enter first character: ";
    cin >> ch1;

    cout << "Enter second character: ";
    cin >> ch2;

    cout << "Enter third character: ";
    cin >> ch3;

    ascii1 = int(ch1);
    ascii2 = int(ch2);
    ascii3 = int(ch3);

    sum = ascii1 + ascii2 + ascii3;

    cout << "\nASCII values:\n";
    cout << ch1 << ": " << ascii1 << endl;
    cout << ch2 << ": " << ascii2 << endl;
    cout << ch3 << ": " << ascii3 << endl;

    cout << "Sum of ASCII values: " << sum << endl;

    return 0;
                                                                                                
}


