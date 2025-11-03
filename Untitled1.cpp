#include <iostream>
using namespace std;

int main() 
{
    char ch;

    cout << "Enter a single character: ";
    cin >> ch;

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') 
    {
        cout << ch << " is a Vowel." << endl;
    }
    else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) 
	{
        cout << ch << " is a Consonant." << endl;
    }
    else if (ch >= '0' && ch <= '9') 
	{
        cout << ch << " is a Digit." << endl;
    }
    else 
	{
        cout << ch << " is a Special Character." << endl;
    }
                                                                                                                            
    return 0;
}

