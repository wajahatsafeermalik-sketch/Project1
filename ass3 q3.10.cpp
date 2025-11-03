#include <iostream>
using namespace std ;

int main()
{
    int rows = 4 ;

    for (int i = 1 ; i <= rows ; i++)
    {
    for (int s = i ; s < rows ; s++)
    cout << " " ;

    int num = i ;

    for (int j = 1 ; j <= i ; j++)
    {
    cout << num ;
    num++ ;
    }

    num -= 2 ;
    for (int j = 1 ; j < i ; j++)
    {
    cout << num ;
    num-- ;
    }

    cout << endl ;
    }
                                                                                
    return 0 ;
}

