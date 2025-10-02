//Andrew Stein
//5/1/2023
//The purpose of this program is to allow the user to enter an unknow amout of payrolls and calculate the total

#include <iostream>
using namespace std;
int main()
{
    float runningTotal = 0.0;
    float currentPayroll = 0.0;

   do {
       runningTotal += currentPayroll;
       cout << "Please enter a payroll value (enter a '-1' when done): ";
        cin >> currentPayroll;
        
   } while (currentPayroll != -1.0);
    cout << "Your total is: " << runningTotal << endl;
}// end of main
