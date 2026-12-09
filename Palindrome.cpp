#include <iostream>
using namespace std;

int main()
{
    int num,sum=0,temp;
    cout<<"Enter your number: ";
    cin>>num;
    temp = num;
    while(num!=0)
    {
        sum = (sum*10) + num%10;
        num = num/10;
    }
    if(sum==temp)
    {
        cout<<"Enter number is a palindrome number.";
    }
    else
    {
        cout<<"Enter number is not a palindrome number.";
    }
    return 0;
}