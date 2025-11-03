#include <iostream>
using namespace std ;

int main ()
{
	int code ;
	
	cout << "Enter an ASCII code (0 to 127 ) : " ;
	cin >> code ;
	
	char ch = code ;
	cout << "The Character with given ASCII code : " << ch ;
	
	return 0 ;
	
}
