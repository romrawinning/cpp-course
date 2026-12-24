#include <iostream>
using namespace std;
/*
    Name: Romrawin Boontaveekit
    Lab No: 2 
    Question No: 5
    file: pyramid-of-stars.cpp
    Date: 24/12/2026
*/
int main() {
    // Number of rows in the pyramid 
    // task 1 Get the number of rows from the user
    int rows {};

    cout << "Enter the number of row: ";
    cin >> rows;
    // task 2 Print the pyramid of stars based on the number of rows

    /* algorithms:
        1. Loop through each row from 1 to the number of rows.
        2. For each row, print spaces before the asterisks. 
        To calculate the number of spaces, subtract the current row number from the total number of rows.
        3. Print the asterisks for the current row. The number of asterisks is 2 * current row number - 1.
        4. Move to the next line after printing each row.
    */
  
    for (int i = 1; i < rows + 1; i++) {
        for (int j = 1; j <= rows - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << "*";
        }

        cout << "\n";


    }
    

  return 0;
}
