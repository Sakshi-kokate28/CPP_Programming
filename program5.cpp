/*
    Step 1 :    Undesrtand the problem statement
    Step 2 :    Write the algithm
    Step 3 :    Decide the programming language
    Step 4 :    Write the program
    Step 5 :    Test the program
*/

///////////////////////////////////////////////////
//
//  Step 1 : Undesrtand the problem statement
//           User is going to enter any 2 integers
//           And we have to perfom addition
//
///////////////////////////////////////////////////

///////////////////////////////////////////////////
//  Step 2 :    Write the algithm
/*
    START
        Accept first number as No1
        Accept second number as No2
        Create the variable as Ans to store the result
        Perform the addition and store into Ans
        Display the result from Ans
    END
*/
///////////////////////////////////////////////////

///////////////////////////////////////////////////
//
//    Step 3 :    Decide the programming language
//                We select C programming
///////////////////////////////////////////////////

///////////////////////////////////////////////////
//
//    Step 4 :    Write the program
//
///////////////////////////////////////////////////

#include <iostream>
using namespace std;

int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    cout<<"Enter a First Number :\n";
    cin>>iValue1;

    cout<<"Enter a Second Number :\n";
    cin>>iValue2;

    iResult = iValue1 + iValue2;      // Business Logic

    cout<<"Addition of the Numbers is :\n"<<iResult;

    return 0;
}