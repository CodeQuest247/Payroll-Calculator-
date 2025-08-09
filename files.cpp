// This program shows output in your terminal 
#include <fstream>
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    ifstream payfile; // declare an input filestream named payfile to read data from 
    float gross; // gross pay(before taxes)
    float net; // net pay(after taxes)
    float hours; // hours worked by the employee
    float payRate; // hourly wage of the employee 
    float stateTax; // state tax rate (as decimal)
    float fedTax; // federal tax rate (as decimal)

    cout << fixed << setprecision(2) << showpoint;

    payfile.open("payroll.dat"); // open the file

    if (!payfile)
    {
        cout << "Error opening file. \n";
        cout << "It may not exist where indicated" << endl;
        return 1;
    }
    // Print table header 
    cout << "Payrate       Hours   Gross Pay   Net Pay" << endl << endl;

    // Loop reads each line from the file and processes the data
    // it conitnues as long as their is valid data to read. 
    // payfile is the input filestream and the first column is read as hours, the next column is read as the payRate, and so on....
    while (payfile >> hours >> payRate >> stateTax >> fedTax) // Loop while not at the end of the file
    {
        gross = payRate * hours; // Calculate gross pay
        net = gross - (gross * stateTax) - (gross * fedTax); //calculate net pay after taxes 

        cout << payRate << setw(15) << hours << setw(12)
             << gross << setw(12) << net << endl; // output the values in formatted columns
    } 

    payfile.close(); // close file
    return 0; 
}