#include <iostream>
using namespace std;

int main() 
{
    int a, b, c, d;

    cout << "Enter 4 integers (a, b, c, d): ";
    cin >> a >> b >> c >> d;

    int result1 = a + b * c / d;
    int result2 = (a + b) * c / d;
    int result3 = ((a + b) * c) / d;
    int result4 = (a + b) * (c / d);
    int result5 = a + (b * c) / d;

    cout << "\nResults:" << endl;
    cout << "1. a + b * c / d = " << result1 << endl;
    cout << "2. (a + b) * c / d = " << result2 << endl;
    cout << "3. ((a + b) * c) / d = " << result3 << endl;
    cout << "4. (a + b) * (c / d) = " << result4 << endl;
    cout << "5. a + (b * c) / d = " << result5 << endl;

    return 0;
                                                                                           
}

