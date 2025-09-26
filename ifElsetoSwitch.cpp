
/*
* File: ifElsetoSwitch
* Programmer: Sarah Roberts
* Date: 9/26/2025
*/

#include <iostream>
#include <iomanip>
using namespace std; 


int main()
{
    char choice = 1;
    switch (choice)
    {
    case 'A' : cout << fixed << showpoint << setprecision(2);
        break;
    
    case 'B' : cout << fixed << showpoint << setprecision(4);
        break;
    
    case 'C' : cout << fixed << showpoint << setprecision(6);
        break;

    default: cout << fixed << showpoint << setprecision(8);

    }

}

