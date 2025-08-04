#include <iostream>
using namespace std;

int ReadDigits(string question)
{

    int number;

    do
    {

        cout << question << endl;
        cin >> number;
    } while (number < 0);

    return number;
}

int CheckFrequency (int digit,int DigitToCheck) {


    int reminder = 0, counter = 0;

    while (digit > 0) {

    reminder = digit % 10;
    digit = digit / 10;

    if (reminder == DigitToCheck){
    counter += 1;
    }

    }

    return counter;
}


int main()
{

    int digit = ReadDigits("enter the digit : ");
    int num = ReadDigits("enter the number");

    cout << num << " has been repeated " << CheckFrequency(digit, num) << " times" << endl;

    return 0;
}