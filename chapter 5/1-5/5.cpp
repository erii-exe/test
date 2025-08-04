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

void PrintIndex(int index)
{

    int reminder = 0;

    while (index > 0)
    {
        reminder = index % 10; // take first index
        index = index / 10;
        cout << reminder << endl;
    }
}

int main()
{

    PrintIndex(ReadIndex("enter your index : "));
    return 0;
}