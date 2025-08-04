#include <iostream>
#include <cmath>
using namespace std;

// prime number from 1 to n..

enum enPrime
{
    prime = 1,
    NotPrime = 2
};

int ReadN(string massage)
{

    int number = 0;

    do
    {

        cout << massage << endl;
        cin >> number;

    } while (number <= 0);

    return number;
}

enPrime CheckPrime(int number)
{

    int m = round(number / 2);

    for (int counter = 2; counter <= m; counter++)
    {

        if (number % counter == 0)
            return enPrime::NotPrime;
    }

    return enPrime::prime;
}

void PrintNumbers(int number)
{
    cout << "the prime number from " << 1 << " to " << number << " is : ";
    cout << endl;

    for (int i = 1; i <= number; i++) {

        if (CheckPrime(i) == enPrime::prime) 
            cout << i << endl;
    }
}

int main()
{
    PrintNumbers(ReadN("enter n : "));
    return 0;
}