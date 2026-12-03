/*
 * CSC450 Critical Thinking 3 - Integer Pointers Program
 * Asks the user for three integer values, stores each in a variable, and
 * creates an integer pointer to dynamic memory for each one using the new
 * operator. Displays the variable values and the pointer contents, then
 * frees the dynamic memory with the delete operator.
 */

#include<iostream>

// Standard namespace declaration
using namespace std;

// Main Function
int main()
{
     // three variables to hold the user's input
     int firstValue;
     int secondValue;
     int thirdValue;

     // ask the user for three integer values
     cout << "Enter the first integer: ";
     cin >> firstValue;

     cout << "Enter the second integer: ";
     cin >> secondValue;

     cout << "Enter the third integer: ";
     cin >> thirdValue;

     // create an integer pointer to dynamic memory for each variable
     // the new operator reserves memory on the heap and returns its address
     int* firstPtr = new int;
     int* secondPtr = new int;
     int* thirdPtr = new int;

     // store each variable's value in its dynamic memory location
     *firstPtr = firstValue;
     *secondPtr = secondValue;
     *thirdPtr = thirdValue;

     // display the contents of the variables and the pointers
     cout << endl;
     cout << "Variable values:" << endl;
     cout << "  First:  " << firstValue << endl;
     cout << "  Second: " << secondValue << endl;
     cout << "  Third:  " << thirdValue << endl;

     cout << endl;
     cout << "Pointer contents (value stored in dynamic memory):" << endl;
     cout << "  First:  " << *firstPtr << endl;
     cout << "  Second: " << *secondPtr << endl;
     cout << "  Third:  " << *thirdPtr << endl;

     // free the dynamic memory with the delete operator
     delete firstPtr;
     delete secondPtr;
     delete thirdPtr;

     // Main Function return Statement
     return 0;
}
