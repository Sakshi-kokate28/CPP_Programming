#include<iostream>
using namespace std;
int Addition(int iNo1,  int iNo2)
{
    int iAns =0;
    
    iAns = iNo1 + iNo2;
    return iAns;

    
}

int main()
{
    int iValue1 = 0, iValue2=0, iResult=0;

    cout<<"Enter a First Number :\n";
    cin>>iValue1;

    cout<<"Enter a Second Number :\n";
    cin>>iValue2;

    iResult = Addition(iValue1,iValue2);

   cout<<"Adddition of the Numbers:\n"<<iResult;
}


