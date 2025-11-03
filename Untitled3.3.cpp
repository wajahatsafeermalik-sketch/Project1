#include <iostream>
#include <conio.h>
using namespace std;

int main() 
{
    char ch;

    cout << "getch(): ";
    ch = getch();
    cout << "\nChar: " << ch << ", ASCII: " << int(ch) << endl;

    cout << "getche(): ";
    ch = getche();
    cout << "\nChar: " << ch << ", ASCII: " << int(ch) << endl;

    cout << "getchar(): ";
    ch = getchar();
    cout << "Char: " << ch << ", ASCII: " << int(ch) << endl;
                                                                                              
    return 0;
}


