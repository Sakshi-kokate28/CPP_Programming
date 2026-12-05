#include <iostream>
using namespace std;

int main()
{
    int no = 0;
    cout<<"Enter a Number:";
    if(!(cin>>no))
    {
        cerr<<"Inavalid input";
        return EXIT_FAILURE;
    }

    cout<<"Input is valid";
    return 0;
}