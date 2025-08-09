// This program displays your output through an output file called pay.out
#include <fstream>
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    ifstream payfile;      // Input file stream to read payroll data
    ofstream outfile;      // Output file stream to write results

    float gross;           // Gross pay (before taxes)
    float net;             // Net pay (after taxes)
    float hours;           // Hours worked
    float payRate;         // Hourly pay rate
    float stateTax;        // State tax rate
    float fedTax;          // Federal tax rate

    cout << fixed << setprecision(2) << showpoint;

    payfile.open("payroll.dat");    // Open input file
    outfile.open("pay.out");        // Open output file

    if (!payfile)
    {
        cout << "Error opening payroll.dat file.\n";
        return 1;
    }

    if (!outfile)
    {
        cout << "Error creating pay.out file.\n";
        return 1;
    }

    // Write header to the output file
    outfile << fixed << setprecision(2) << showpoint; //sets each value to have two values after the decimal place (ex: 4.00)
    outfile << "Payrate        Hours      Gross Pay   Net Pay" << endl << endl;

    // Loop reads each line from the file and processes the data;
    // it continues as long as there is valid data to read.
    while (payfile >> hours >> payRate >> stateTax >> fedTax)
    {
        gross = payRate * hours;
        net = gross - (gross * stateTax) - (gross * fedTax);

        // Write formatted output to the file
        outfile << payRate << setw(15) << hours << setw(12)
                << gross << setw(12) << net << endl;
    }

    payfile.close();   // Close input file
    outfile.close();   // Close output file

    return 0;
}