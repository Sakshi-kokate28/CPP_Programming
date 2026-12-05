
#include<iostream>
using namespace std;

int main()
{
    int no = 0;

    cout<<"Enter a Number:\n";

    if(!(cin >> no))
    {
        cout<<"Invalid Input";
    }

    return 0;
}
