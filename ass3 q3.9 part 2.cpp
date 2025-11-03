#include <iostream>
using namespace std ;

int main()
{
    int size = 5 ;

    for (int j = 1 ; j <= size ; j++)       // Outer loop for columns
    {
    for (int i = 1 ; i <= size ; i++)       // Inner loop for rows
    {
    cout << "* " ;
    }
    cout << endl ;
    }

    return 0 ;
                                                                                             
}

