#include <iostream>
using namespace std;

int main() 
{
    int x , y ;
    
    cout << "Enter first integer (x): " ;
    cin >> x;
    cout << "Enter second integer (y): " ;
    cin >> y ;

    int isEqual = (x == y) ;
    int isGreater = (x > y) ;
    int isLess = (x < y) ;
    int isGreaterOrEqual = (x >= y) ;
    int isLessOrEqual = (x <= y) ;

    cout << "\nComparison Results (1 = true, 0 = false):\n" ;
    cout << "x == y: " << isEqual << endl ;
    cout << "x > y: " << isGreater << endl ;
    cout << "x < y: " << isLess << endl ;
    cout << "x >= y: " << isGreaterOrEqual << endl ;
    cout << "x <= y: " << isLessOrEqual << endl ;
                                                                                                            
    return 0 ;
    
}

