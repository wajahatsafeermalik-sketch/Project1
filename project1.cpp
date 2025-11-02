#include <iostream>
#include <string>
using namespace std;

int main() 
{
    int roll[100];
    string name[100];
    float marks[100];
    int count = 0;
    int choice;

    do 
	{
    cout << "\n===== Student Management System =====\n";
    cout << "1. Add Student\n";
    cout << "2. Show All Students\n";
    cout << "3. Update Student\n";
    cout << "4. Delete Student\n";
    cout << "5. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;
    
    if (choice == 1) 
	{
    cout << "\nEnter Roll No: ";
    cin >> roll[count];
    cout << "Enter Name: ";
    cin >> name[count];
    cout << "Enter Marks: ";
    cin >> marks[count];
    count++;
    cout << "Student Added Successfully!\n";
    }

    else if (choice == 2) 
	{
    cout << "\n--- All Students ---\n";
    for (int i = 0; i < count; i++) 
	{
    cout << "Roll: " << roll[i]
    << " | Name: " << name[i]
    << " | Marks: " << marks[i] << endl;
    }
    if (count == 0)
    cout << "No records found.\n";
    }

    else if (choice == 3) 
	{
    int r, found = 0;
    cout << "Enter Roll No to Update: ";
    cin >> r;
    for (int i = 0; i < count; i++) 
	{
    if (roll[i] == r) 
	{
    cout << "Enter New Name: ";
    cin >> name[i];
    cout << "Enter New Marks: ";
    cin >> marks[i];
    cout << "Record Updated!\n";
    found = 1;
    break;
    }
    }
    if (found == 0)
    cout << "Student Not Found!\n";
    }

    else if (choice == 4) 
	{
    int r, found = 0;
    cout << "Enter Roll No to Delete: ";
    cin >> r;
    for (int i = 0; i < count; i++) 
	{
    if (roll[i] == r) 
	{
    for (int j = i; j < count - 1; j++) 
	{
    roll[j] = roll[j + 1];
    name[j] = name[j + 1];
    marks[j] = marks[j + 1];
    }
    count--;
    cout << "Record Deleted!\n";
    found = 1;
    break;
    }
    }
    if (found == 0)
    cout << "Student Not Found!\n";
    }

    } while (choice != 5);

    cout << "\nThank you for using the system!\n";
    return 0;
}

