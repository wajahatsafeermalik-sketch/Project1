#include <iostream>
using namespace std;

int main() 
{
    int number ;
    int h, t, o ;

    cout << "Enter a three-digit number: " ;
    cin >> number ;

    o = number % 10 ;
    t = (number / 10) % 10 ;
    h = (number / 100) % 10 ;

    cout << "\nThere are " ;
    cout << h << " hundreds, " ;
    cout << t << " Tens, " ;
    cout << "and " << o << " Ones in " ;
    cout << number << "." << endl ;

    return 0 ;
                                                                                     
}

