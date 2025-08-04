#include <iostream>
#include <string>
using namespace std;

string Password(string question)
{

    string num;

    cout << question << endl;
    cin >> num;

    return num;
}

bool PrintAaaToZzz(string password)
{

    cout << "\n";
    string word = "";
    int counter = 0;

    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int k = 65; k <= 90; k++)
            {
                word = "";
                word += char(i);
                word += char(j);
                word += char(k);

                counter++;
                cout << "trail " << "[" << counter << "]" << word << endl;

                if (password == word)
                {

                    cout << "\n";

                    cout << "password is : " << word << endl;
                    cout << "found after : " << counter << endl;
                    return true;
                }
            }
            cout << "\n";
        }
    }
    return false;
}
int main()
{
    PrintAaaToZzz(Password("enter the password :"));
    return 0;
}