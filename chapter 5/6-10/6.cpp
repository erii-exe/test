#include <iostream>
using namespace std;

// sum of digits

int ReadIndex(string massage)
{

    int index = 0;

    do
    {

        cout << massage << endl;
        cin >> index;
    } while (index <= 0);

    return index;
}

int PrintSum(int index)
{
    int reminder = 0, sum = 0;

    while (index > 0)
    {

        reminder = index % 10;
        index = index / 10;
        sum += reminder;

    }

    return  sum;
}

int main()
{

    cout << "\nsum is : " << PrintSum(ReadIndex("enter index : ")) << endl;

    return 0;
}