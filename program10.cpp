#include<iostream>
using namespace std;

int main()
{
    int no = 0;


    cout<<"Enter a Number:";
    if(!(cin>>no) )
    {
        cout<<"Invalid Output\n";


        return EXIT_FAILURE;
    }

    cout<<"Input is Valid\n";
    
    return EXIT_SUCCESS;
}