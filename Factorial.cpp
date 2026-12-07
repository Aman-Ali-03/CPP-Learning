#include <iostream>
using namespace std;

int fact(int);
int main()
{
    int number;
    cout << "Enter the number to get the factorial: ";
    cin >> number;
    cout << "Factorial: "<<fact(number);
    return 0;
}

int fact(int num)
{
    if (num == 1)
        return 1;
    return num * fact(num - 1);
}