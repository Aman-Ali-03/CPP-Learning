#include <iostream>
using namespace std;

int main()
{
    int number,sum=0;
    cout<<"Enter the number: ";
    cin>>number;
    cout<<endl;
    while(number!=0)
    {
        sum = sum+number%10;
        number = number/10;
    }
    cout<<"Sum of digit is: "<<sum<<endl;
    return 0;
}