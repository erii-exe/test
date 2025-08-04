#include <iostream>
#include <cmath>
#include <string>

using namespace std;

enum enPalala {palala = 1, NotPalala = 2};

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
        reminder = index % 10;
        index = index / 10;
        number2 = number2 * 10 + reminder;
    }

    return number2;
}

enPalala CheckPalala(int index) {

    if (index == ReversedNumber(index))
    return enPalala::palala;
    else
    return enPalala::NotPalala;

}

void PrintPalala (int index) {

    if (CheckPalala(index) == enPalala::palala)
    cout << index << " is a palala" << endl;
    else
    cout << index << " isnt palala" << endl;

}

int main()
{
    int number = ReadIndex("enter the number : ");
    PrintPalala(number);

    return 0;
}