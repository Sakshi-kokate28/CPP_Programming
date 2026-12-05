#include<iostream>
using namespace std;

///////////////////////////////////////////////////
//
//  Function Name   :   Addition 
//  Input           :   Integer, Integer 
//  Output          :   Integer
//  Description     :   Performs addition
//  Date            :   05/12/2026
//  Author          :   Sakshi Santosh Kokate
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

    cout<<"Enter first number : \n";
    if(!(cin >> iValue1))
    {
        cerr<<"Unable to proceed as input is invalid\n";

        return EXIT_FAILURE;
    }

    printf("Enter second number : \n");
    if(!(cin >> iValue2))
    {
        cerr<<"Unable to proceed as input is invalid\n";

        return EXIT_FAILURE;
    }

    iResult = Addition(iValue1, iValue2);      

    cout<<"Addition is : "<<iResult<<"\n";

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