#include <iostream>
using namespace std;

int ReadIndex(string massage)
{

    int index;

    do
    {
        cout << massage;
        cin >> index;

    } while (index <= 0);

    return index;
}

/*

- 9

1
22
333
4444
55555
666666
7777777
88888888
999999999

*/

void BuildPattern(int index)
{

    cout << "\n";

    for (int i = 1; index >= i; i++)
    {

        for (int j = 1; j <= i; j++)
        {

            cout << i;
        }
        cout << "\n";

    }
}

int main()
{
    BuildPattern(ReadIndex("enter the number : \n"));

    return 0;
}