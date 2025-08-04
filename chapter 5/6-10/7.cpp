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

int PrintIndex(int index)
{

    int reminder = 0;
    int number2 = 0;

    while (index > 0)
    {
        reminder = index % 10; // take first index
        index = index / 10 ;
        number2 = number2 * 10 + reminder;
        //cout << number2 << endl;
    }

    return number2;
}

int main()
{

    cout << "reversed number : " << PrintIndex(ReadIndex("enter your index : ")) << endl;

    return 0; // half half
}