#include <iostream>
using namespace std ;

int main ()
{
	float celsius, fahrenheit ;
	
	cout << "Enter Temprature in Celcius : " ;
	cin >> celsius ;
	
	fahrenheit = (celsius * 9 / 5) + 32 ;
	
	cout << "The Temprature in fahrenheit = " << fahrenheit << endl ;
	                                                                                          
	return 0 ;
}
