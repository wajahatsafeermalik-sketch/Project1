#include <iostream>
using namespace std;

int main() 
{
    int temperature ;

    cout << "Enter the temperature: " ;
    cin >> temperature ;

    int isBearable = (temperature >= 0) && (temperature <= 60) ;

    cout << "\nBearable (1 = Yes, 0 = No): " << isBearable << endl ;

    return 0;
                                                                                           
}

