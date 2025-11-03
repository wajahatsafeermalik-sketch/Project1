#include <iostream>
using namespace std ;

int main ()
{
    int value1, value2, remainder ;

    cout << "Enter Value 1: " ;
    cin >> value1;

    cout << "Enter Value 2: " ;
    cin >> value2;

    remainder = value1 % value2 ;
    cout << "Remainder = " << remainder << endl ;

    ++remainder ;
    
    cout << "After Increment = " << remainder << endl;
                                                                                         
    return 0;
}
