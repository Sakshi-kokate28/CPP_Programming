// # define EXIT_SUCCESS 0

#include<iostream>
using namespace std;

///////////////////////////////////////////////////
//
//  Function Name   :   Addition 
//  Input           :   Integer, Integer 
//  Output          :   Integer
//  Description     :   Performs addition
//  Date            :   04/10/2026
//  Author          :   Piyush Manohar Khairnar
//
///////////////////////////////////////////////////

int Addition(
                int iNo1,   // First input
                int iNo2    // Second input
            )
{
    int iAns = 0;

    iAns = iNo1 + iNo2;     // Business Logic

    return iAns;
}

///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    cout<<"Enter a First Number :\n";
    cin>>iValue1;

    cout<<"Enter a Second Number :\n";
    cin>>iValue2;

    iResult = Addition(iValue1,iValue2);

    cout<<"Addition of the Numbers is :\n"<<iResult;
    


    return EXIT_SUCCESS;
}

///////////////////////////////////////////////////
//     Step 5 :    Test the program
//
//      Tested test cases
//-------------------------------------------------
//      Input1      Input2      Output
//-------------------------------------------------
//      10          11          21
//      11          0           11
//      0           11          11
//      20          -9          11
//      -9          20          11
//      -20         -11         -31
//-------------------------------------------------
///////////////////////////////////////////////////