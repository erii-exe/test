#include <iostream>
#include <string>

using namespace std;

int ReadIndex(string massage)
{

    int index;

    do
    {
        cout << massage << endl;
        cin >> index;

    } while (index <= 0);

    return index;
}

int ReversedNumber(int index)
{

    int reminder = 0;
    int number2 = 0;

    while (index > 0)
    {
        reminder = index % 10; // take first index
        index = index / 10;
        number2 = number2 * 10 + reminder;
        // cout << number2 << endl;
    }

    return number2;
}

void PrintIndex(int index)
{

    int reminder = 0;

    while (index > 0)
    {
        reminder = index % 10;
        index = index / 10;

        cout << reminder << endl;
    }
}

int main()
{

    PrintIndex(ReversedNumber(ReadIndex("enter your index : ")));
    return 0;
}

/*1347
  ^

    reminder = 1347 % 10 = 7

*/