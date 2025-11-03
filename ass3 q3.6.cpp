#include <iostream>
using namespace std;

int main() 
{
    int rows, total_sum = 0 ;

    cout << "Enter number of rows: " ;
    cin >> rows ;

    for (int i = 1; i <= rows; i++) 
	{
    for (int j = 1; j <= i; j++) 
	{
    cout << j << " " ;
    total_sum += j ;
    }
    cout << endl ;
    }

    cout << "Total sum: " << total_sum << endl ;
                                                                                                  
    return 0;
}

