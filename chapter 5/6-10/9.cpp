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

int CheckFrequency(int MainNumber)
{
    for (int i = 0; i <= 9; i++)
    {
        int reminder = 0, counter = 0;
        int temp = MainNumber;

        while (temp > 0)
        {
            reminder = temp % 10;
            temp = temp / 10;

            if (reminder == i)
            {
                counter++;
            }
        }
        if (counter > 0)
        cout << i << " is repeated : " << counter << " times" << endl;
    }
}

int main()
{

    int MainNumber = ReadDigits("enter the digit : ");
    CheckFrequency(MainNumber);

    return 0;
}