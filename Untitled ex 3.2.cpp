#include <iostream>
using namespace std;

int main() 
{
    int a, b ;

    cout << "Enter the first integer (a): " ;
    cin >> a;
    cout << "Enter the second integer (b): " ;
    cin >> b;

    int result1 = a * a + 2 * a * b + b * b ; 
    int result2 = a * a - 2 * a * b + b * b ; 

    cout << "\nResults:\n" ;
    cout << "(a + b)^2 = " << result1 << endl ;
    cout << "(a - b)^2 = " << result2 << endl ;

    return 0;
                                                                                    
}

